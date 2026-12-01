#include <ctype.h>
#include <stdio.h>
#include <string.h>

// DATOS DEL METRO
 
// Nombres de todas las estaciones. 
const char estaciones[][40] =
{
    //LINEA 1 | 0 - 19
    "observatorio",           // 0
    "tacubaya",               // 1 --- Correspondencia con L7 y L9
    "juanacatlan",            // 2
    "chapultepec",            // 3
    "sevilla",                // 4
    "insurgentes",            // 5
    "cuauhtemoc",             // 6
    "balderas",               // 7 --- Correspondencia con L3
    "salto del agua",         // 8 --- Correspondencia con L8
    "isabel la catolica",     // 9
    "pino suarez",            // 10 --- Correspondencia con L2
    "merced",                 // 11
    "candelaria",             // 12 --- Correspondencia con L4
    "san lazaro",             // 13 --- Correspondencia con LB
    "moctezuma",              // 14
    "balbuena",               // 15
    "boulevard puerto aereo", // 16
    "gomez farias",           // 17
    "zaragoza",               // 18
    "pantitlan",              // 19 --- Correspondencia con LA, L5, y L9

    //LINEA 2 | 20 - 42
    "cuatro caminos",         // 20
    "panteones",              // 21
    "tacuba",                 // 22 --- Correspondencia con L7
    "cuitlahuac",             // 23
    "popotla",                // 24
    "colegio militar",        // 25
    "normal",                 // 26
    "san cosme",              // 27
    "revolucion",             // 28
    "hidalgo",                // 29 --- Correspondencia L3
    "bellas artes",           // 30 --- Correspondencia L8
    "allende",                // 31
    "zocalo",                 // 32
    // 10. pino suarez --- Correspondencia L1 y L2
    "san antonio abad",       // 33
    "chabacano",              // 34 --- Correspondencia L8 y L9
    "viaducto",               // 35
    "xola",                   // 36
    "villa de cortes",        // 37
    "nativitas",              // 38
    "portales",               // 39
    "ermita",                 // 40 --- Correspondencia L12
    "general anaya",          // 41
    "tasqueña",               // 42

    //LINEA 3 | 43 - 61
    "indios verdes",          // 43
    "deportivo 18 de marzo",  // 44 --- Correspondencia con L6
    "potrero",                // 45
    "la raza",                // 46 --- Correspondencia con L5
    "tlatelolco",             // 47
    "guerrero",               // 48 --- Correspondencia con LB
    // 29. hidalgo --- Correspondencia L2 y L3
    "juarez",                 // 49
    // 7. balderas --- Correspondencia L1 y L3
    "ninos heroes",           // 50
    "hospital general",       // 51
    "centro medico",          // 52 --- Correspondencia con L9
    "etiopia",                // 53
    "eugenia",                // 54
    "division del norte",     // 55
    "zapata",                 // 56 --- Correspondencia con L12
    "coyoacan",               // 57
    "viveros",                // 58
    "miguel angel de quevedo",// 59
    "copilco",                // 60
    "universidad",            // 61

    //LINEA 4 | 62 - 70
    "martin carrera",         // 62 --- Correspondencia con L6
    "talisman",               // 63
    "bondojito",              // 64
    "consulado",              // 65 --- Correspondencia con L5
    "canal del norte",        // 66
    "morelos",                // 67 --- Correspondencia con LB
    // 12. candelaria --- Correspondencia L1 y L4
    "fray servando",          // 68
    "jamaica",                // 69 --- Correspondencia con L9
    "santa anita",            // 70 --- Correspondencia con L8

    //LINEA 5 | 71 - 79
    "politecnico",            // 71
    "instituto del petroleo", // 72 --- Correspondencia con L6
    "autobuses del norte",    // 73
    // 46. la raza --- Correspondencia L3 y L5
    "misterios",              // 74
    "valle gomez",            // 75
    // 65. consulado --- Correspondencia L4 y L5
    "eduardo molina",         // 76
    "aragon",                 // 77
    "oceania",                // 78 --- Correspondencia con LB
    "terminal aerea",         // 79
    "hangares",               // 80
    // 19. pantitlan --- Correspondencia L1, L5, L9 y LA

    //LINEA 6 | 81 - 88
    "el rosario",             // 81 --- Correspondencia con L7
    "tezozomoc",              // 82
    "azcapotzalco",           // 83
    "ferreria",               // 84
    "norte 45",               // 85
    "vallejo",                // 86
    // 72. instituto del petroleo --- Correspondencia L5 y L6
    "lindavista",             // 87
    // 44. deportivo 18 de marzo --- Correspondencia L3 y L6
    "la villa basilica",      // 88
    // 62. martin carrera --- Correspondencia L4 y L6

    //LINEA 7 | 89 - 99
    // 81. el rosario --- Correspondencia L6 y L7
    "aquiles serdan",         // 89
    "camarones",              // 90
    "refineria",              // 91
    // 22. tacuba --- Correspondencia L2 y L7
    "san joaquin",            // 92
    "polanco",                // 93
    "auditorio",              // 94
    "constituyentes",         // 95
    // 1. tacubaya --- Correspondencia L1, L7 y L9
    "san pedro de los pinos", // 96
    "san antonio",            // 97
    "mixcoac",                // 98 --- Correspondencia con L12
    "barranca del muerto",    // 99

    //LINEA 8 | 100 - 114
    "garibaldi",              // 100 --- Correspondencia con LB
    // 30. bellas artes --- Correspondencia L2 y L8
    "san juan de letran",     // 101
    // 8. salto del agua --- Correspondencia L1 y L8
    "doctores",               // 102
    "obrera",                 // 103
    // 34. chabacano --- Correspondencia L2, L8 y L9
    "la viga",                // 104
    // 70. santa anita --- Correspondencia L4 y L8
    "coyuya",                 // 105
    "iztacalco",              // 106
    "apatlaco",               // 107
    "aculco",                 // 108
    "escuadron 201",          // 109
    "atlalilco",              // 110 --- Correspondencia con L12
    "iztapalapa",             // 111
    "cerro de la estrella",   // 112
    "uam i",                  // 113
    "constitucion de 1917",   // 114

    //LINEA 9 | 115 - 121
    // 1. tacubaya --- Correspondencia L1, L7 y L9
    "patriotismo",            // 115
    "chilpancingo",           // 116
    // 52. centro medico --- Correspondencia L3 y L9
    "lazaro cardenas",        // 117
    // 34. chabacano --- Correspondencia L2, L8 y L9
    // 69. jamaica --- Correspondencia L4 y L9
    "mixiuhca",               // 118
    "velodromo",              // 119
    "ciudad deportiva",       // 120
    "puebla",                 // 121
    // 19. pantitlan --- Correspondencia L1, L5, L9 y LA

    //LINEA A (10) | 122 - 130
    // 19. pantitlan --- Correspondencia L1, L5, L9 y LA
    "agricola oriental",      // 122
    "canal de san juan",      // 123
    "tepalcates",             // 124
    "guelatao",               // 125
    "peñon viejo",            // 126
    "acatitla",               // 127
    "santa marta",            // 128
    "los reyes",              // 129
    "la paz",                 // 130

    //LINEA B (11) | 131 - 146
    "buenavista",             // 131
    // 48. guerrero --- Correspondencia L3 y LB
    // 100. garibaldi --- Correspondencia L8 y LB
    "lagunilla",              // 132
    "tepito",                 // 133
    // 67. morelos --- Correspondencia L4 y LB
    // 13. san lazaro --- Correspondencia L1 y LB
    "ricardo flores magon",   // 134
    "romero rubio",           // 135
    // 78. oceania --- Correspondencia L5 y LB
    "deportivo oceania",      // 136
    "bosque de aragon",       // 137
    "villa de aragon",        // 138
    "nezahualcoyotl",         // 139
    "impulsora",              // 140
    "rio de los remedios",    // 141
    "muzquiz",                // 142
    "ecatepec",               // 143
    "olimpica",               // 144
    "plaza aragon",           // 145 
    "ciudad azteca",          // 146

    //LINEA 12 | 147 - 162
    // 98. mixcoac --- Correspondencia L7 y L12
    "insurgentes sur",        // 147
    "hospital 20 de noviembre",// 148
    // 56. zapata --- Correspondencia L3 y L12
    "parque de los venados",  // 149
    "eje central",            // 150
    // 40. ermita --- Correspondencia L2 y L12
    "mexicaltzingo",          // 151
    // 110. atlalilco --- Correspondencia L8 y L12
    "culhuacan",              // 152
    "san andres tomatlan",    // 153
    "lomas estrella",         // 154
    "calle 11",               // 155
    "periferico oriente",     // 156
    "tezonco",                // 157
    "olivos",                 // 158
    "nopalera",               // 159
    "zapotitlan",             // 160
    "tlaltenco",              // 161
    "tlahuac"                 // 162
};


// Trayectos entre las estaciones {inició, destino, línea, distancia}.
const int trayectos[][4] =
{
    // Línea 1: i va de 0 a 18    (19 tramos)
    {0, 1, 1, 1262},  /* Observatorio - Tacubaya */
    {1, 2, 1, 1158},  /* Tacubaya - Juanacatlán */
    {2, 3, 1, 973},   /* Juanacatlán - Chapultepec */
    {3, 4, 1, 501},   /* Chapultepec - Sevilla */
    {4, 5, 1, 645},   /* Sevilla - Insurgentes */
    {5, 6, 1, 793},   /* Insurgentes - Cuauhtémoc */
    {6, 7, 1, 409},   /* Cuauhtémoc - Balderas */
    {7, 8, 1, 458},   /* Balderas - Salto del Agua */
    {8, 9, 1, 445},   /* Salto del Agua - Isabel la Católica */
    {9, 10, 1, 382},  /* Isabel la Católica - Pino Suárez */
    {10, 11, 1, 745}, /* Pino Suárez - Merced */
    {11, 12, 1, 698}, /* Merced - Candelaria */
    {12, 13, 1, 866}, /* Candelaria - San Lázaro */
    {13, 14, 1, 478}, /* San Lázaro - Moctezuma */
    {14, 15, 1, 703}, /* Moctezuma - Balbuena */
    {15, 16, 1, 595}, /* Balbuena - Boulevard Puerto Aéreo */
    {16, 17, 1, 611}, /* Boulevard Puerto Aéreo - Gómez Farías */
    {17, 18, 1, 762}, /* Gómez Farías - Zaragoza */
    {18, 19, 1, 1320},/* Zaragoza - Pantitlán */

    // Línea 2:  i va de 19 a 41   (23 tramos)
    {20, 21, 2, 1639},/* Cuatro Caminos - Panteones */
    {21, 22, 2, 1416},/* Panteones - Tacuba */
    {22, 23, 2, 637}, /* Tacuba - Cuitláhuac */
    {23, 24, 2, 620}, /* Cuitláhuac - Popotla */
    {24, 25, 2, 462}, /* Popotla - Colegio Militar */
    {25, 26, 2, 516}, /* Colegio Militar - Normal */
    {26, 27, 2, 657}, /* Normal - San Cosme */
    {27, 28, 2, 537}, /* San Cosme - Revolución */
    {28, 29, 2, 587}, /* Revolución - Hidalgo */
    {29, 30, 2, 447}, /* Hidalgo - Bellas Artes */
    {30, 31, 2, 387}, /* Bellas Artes - Allende */
    {31, 32, 2, 602}, /* Allende - Zócalo */
    {32, 10, 2, 745}, /* Zócalo - Pino Suárez */
    {10, 33, 2, 817}, /* Pino Suárez - San Antonio Abad */
    {33, 34, 2, 642}, /* San Antonio Abad - Chabacano */
    {34, 35, 2, 774}, /* Chabacano - Viaducto */
    {35, 36, 2, 490}, /* Viaducto - Xola */
    {36, 37, 2, 698}, /* Xola - Villa de Cortés */
    {37, 38, 2, 750}, /* Villa de Cortés - Nativitas */
    {38, 39, 2, 924}, /* Nativitas - Portales */
    {39, 40, 2, 748}, /* Portales - Ermita */
    {40, 41, 2, 838}, /* Ermita - General Anaya */
    {41, 42, 2, 1330},/* General Anaya - Tasqueña */

    // Línea 3:  i va de 42 a 61   (20 tramos)
    {43, 44, 3, 1166},/* Indios Verdes - Deportivo 18 de Marzo */
    {44, 45, 3, 966}, /* Deportivo 18 de Marzo - Potrero */
    {45, 46, 3, 1106},/* Potrero - La Raza */
    {46, 47, 3, 1445},/* La Raza - Tlatelolco */
    {47, 48, 3, 1042},/* Tlatelolco - Guerrero */
    {48, 29, 3, 702}, /* Guerrero - Hidalgo */
    {29, 49, 3, 251}, /* Hidalgo - Juárez */
    {49, 7, 3, 659},  /* Juárez - Balderas */
    {7, 50, 3, 665},  /* Balderas - Niños Héroes */
    {50, 51, 3, 559}, /* Niños Héroes - Hospital General */
    {51, 52, 3, 653}, /* Hospital General - Centro Médico */
    {52, 53, 3, 1119},/* Centro Médico - Etiopía */
    {53, 54, 3, 950}, /* Etiopía - Eugenia */
    {54, 55, 3, 715}, /* Eugenia - División del Norte */
    {55, 56, 3, 794}, /* División del Norte - Zapata */
    {56, 57, 3, 1153},/* Zapata - Coyoacán */
    {57, 58, 3, 908}, /* Coyoacán - Viveros */
    {58, 59, 3, 824}, /* Viveros - Miguel Ángel de Quevedo */
    {59, 60, 3, 1295},/* Miguel Ángel de Quevedo - Copilco */
    {60, 61, 3, 1306},/* Copilco - Universidad */

    // Línea 4:  i va de 62 a 70   (9 tramos)
    {62, 63, 4, 1129}, /* Martín Carrera - Talismán */
    {63, 64, 4, 959},  /* Talismán - Bondojito */
    {64, 65, 4, 645},  /* Bondojito - Consulado */
    {65, 66, 4, 884},  /* Consulado - Canal del Norte */
    {66, 67, 4, 910},  /* Canal del Norte - Morelos */
    {67, 12, 4, 1062}, /* Morelos - Candelaria */
    {12, 68, 4, 633},  /* Candelaria - Fray Servando */
    {68, 69, 4, 1033}, /* Fray Servando - Jamaica */
    {69, 70, 4, 758},  /* Jamaica - Santa Anita */

    // Línea 5:  i va de 71 a 82   (12 tramos)
    {71, 72, 5, 1188}, /* Politécnico - Instituto del Petróleo */
    {72, 73, 5, 1067}, /* Instituto del Petróleo - Autobuses del Norte */
    {73, 46, 5, 975},  /* Autobuses del Norte - La Raza */
    {46, 74, 5, 892},  /* La Raza - Misterios */
    {74, 75, 5, 969},  /* Misterios - Valle Gómez */
    {75, 65, 5, 679},  /* Valle Gómez - Consulado */
    {65, 76, 5, 815},  /* Consulado - Eduardo Molina */
    {76, 77, 5, 860},  /* Eduardo Molina - Aragón */
    {77, 78, 5, 1219}, /* Aragón - Oceanía */
    {78, 79, 5, 1174}, /* Oceanía - Terminal Aérea */
    {79, 80, 5, 1153}, /* Terminal Aérea - Hangares */
    {80, 19, 5, 1644}, /* Hangares - Pantitlán */

    // Línea 6:  i va de 83 a 92   (10 tramos)
    {81, 82, 6, 1257}, /* El Rosario - Tezozómoc */
    {82, 83, 6, 973},  /* Tezozómoc - Azcapotzalco */
    {83, 84, 6, 1173}, /* Azcapotzalco - Ferrería */
    {84, 85, 6, 1072}, /* Ferrería - Norte 45 */
    {85, 86, 6, 660},  /* Norte 45 - Vallejo */
    {86, 72, 6, 755},  /* Vallejo - Instituto del Petróleo */
    {72, 87, 6, 1258}, /* Instituto del Petróleo - Lindavista */
    {87, 44, 6, 1075}, /* Lindavista - Deportivo 18 de Marzo */
    {44, 88, 6, 570},  /* Deportivo 18 de Marzo - La Villa-Basílica */
    {88, 62, 6, 1141}, /* La Villa-Basílica - Martín Carrera */

    // Línea 7:  i va de 93 a 105  (13 tramos)
    {81, 89, 7, 1615}, /* El Rosario - Aquiles Serdán */
    {89, 90, 7, 1402}, /* Aquiles Serdán - Camarones */
    {90, 91, 7, 952},  /* Camarones - Refinería */
    {91, 22, 7, 1295}, /* Refinería - Tacuba */
    {22, 92, 7, 1433}, /* Tacuba - San Joaquín */
    {92, 93, 7, 1163}, /* San Joaquín - Polanco */
    {93, 94, 7, 812},  /* Polanco - Auditorio */
    {94, 95, 7, 1430}, /* Auditorio - Constituyentes */
    {95, 1, 7, 1005},  /* Constituyentes - Tacubaya */
    {1, 96, 7, 1084},  /* Tacubaya - San Pedro de los Pinos */
    {96, 97, 7, 606},  /* San Pedro de los Pinos - San Antonio */
    {97, 98, 7, 788},  /* San Antonio - Mixcoac */
    {98, 99, 7, 1476}, /* Mixcoac - Barranca del Muerto */

    // Línea 8:  i va de 106 a 123 (18 tramos)
    {100, 30, 8, 634},  /* Garibaldi - Bellas Artes */
    {30, 101, 8, 456},  /* Bellas Artes - San Juan de Letrán */
    {101, 8, 8, 292},   /* San Juan de Letrán - Salto del Agua */
    {8, 102, 8, 564},   /* Salto del Agua - Doctores */
    {102, 103, 8, 761}, /* Doctores - Obrera */
    {103, 34, 8, 1143}, /* Obrera - Chabacano */
    {34, 104, 8, 843},  /* Chabacano - La Viga */
    {104, 70, 8, 633},  /* La Viga - Santa Anita */
    {70, 105, 8, 968},  /* Santa Anita - Coyuya */
    {105, 106, 8, 993}, /* Coyuya - Iztacalco */
    {106, 107, 8, 910}, /* Iztacalco - Apatlaco */
    {107, 108, 8, 534}, /* Apatlaco - Aculco */
    {108, 109, 8, 789}, /* Aculco - Escuadrón 201 */
    {109, 110, 8, 1738},/* Escuadrón 201 - Atlalilco */
    {110, 111, 8, 732}, /* Atlalilco - Iztapalapa */
    {111, 112, 8, 717}, /* Iztapalapa - Cerro de la Estrella */
    {112, 113, 8, 1135},/* Cerro de la Estrella - UAM-I */
    {113, 114, 8, 1137},/* UAM-I - Constitución de 1917 */

    // Línea 9: i va de 124 a 134 (11 tramos)
    {1, 115, 9, 1133},  /* Tacubaya - Patriotismo */
    {115, 116, 9, 955}, /* Patriotismo - Chilpancingo */
    {116, 52, 9, 1152}, /* Chilpancingo - Centro Médico */
    {52, 117, 9, 1059}, /* Centro Médico - Lázaro Cárdenas */
    {117, 34, 9, 1000}, /* Lázaro Cárdenas - Chabacano */
    {34, 69, 9, 1031},  /* Chabacano - Jamaica */
    {69, 118, 9, 942},  /* Jamaica - Mixiuhca */
    {118, 119, 9, 821}, /* Mixiuhca - Velódromo */
    {119, 120, 9, 1110},/* Velódromo - Ciudad Deportiva */
    {120, 121, 9, 800}, /* Ciudad Deportiva - Puebla */
    {121, 19, 9, 1380}, /* Puebla - Pantitlán */

    // Línea A (L 10): i va de 135 a 143 (9 tramos)
    {19, 122, 10, 1409}, /* Pantitlán - Agrícola Oriental */
    {122, 123, 10, 1093},/* Agrícola Oriental - Canal de San Juan */
    {123, 124, 10, 1456},/* Canal de San Juan - Tepalcates */
    {124, 125, 10, 1161},/* Tepalcates - Guelatao */
    {125, 126, 10, 2206},/* Guelatao - Peñón Viejo */
    {126, 127, 10, 1379},/* Peñón Viejo - Acatitla */
    {127, 128, 10, 1100},/* Acatitla - Santa Marta */
    {128, 129, 10, 1783},/* Santa Marta - Los Reyes */
    {129, 130, 10, 1956},/* Los Reyes - La Paz */

    // Línea B (L 11): i va de 144 a 163 (20 tramos)
    {131, 48, 11, 521},  /* Buenavista - Guerrero */
    {48, 100, 11, 757},  /* Guerrero - Garibaldi */
    {100, 132, 11, 474}, /* Garibaldi - Lagunilla */
    {132, 133, 11, 611}, /* Lagunilla - Tepito */
    {133, 67, 11, 498},  /* Tepito - Morelos */
    {67, 13, 11, 1296},  /* Morelos - San Lázaro */
    {13, 134, 11, 907},  /* San Lázaro - Ricardo Flores Magón */
    {134, 135, 11, 908}, /* Ricardo Flores Magón - Romero Rubio */
    {135, 78, 11, 809},  /* Romero Rubio - Oceanía */
    {78, 136, 11, 863},  /* Oceanía - Deportivo Oceanía */
    {136, 137, 11, 1165},/* Deportivo Oceanía - Bosque de Aragón */
    {137, 138, 11, 784}, /* Bosque de Aragón - Villa de Aragón */
    {138, 139, 11, 1335},/* Villa de Aragón - Nezahualcóyotl */
    {139, 140, 11, 1393},/* Nezahualcóyotl - Impulsora */
    {140, 141, 11, 436}, /* Impulsora - Río de los Remedios */
    {141, 142, 11, 1155},/* Río de los Remedios - Múzquiz */
    {142, 143, 11, 1485},/* Múzquiz - Ecatepec */
    {143, 144, 11, 596}, /* Ecatepec - Olímpica */
    {144, 145, 11, 709}, /* Olímpica - Plaza Aragón */
    {145, 146, 11, 574}, /* Plaza Aragón - Ciudad Azteca */

    // Línea 12: i va de 164 a 182 (19 tramos)
    {98, 147, 12, 651},  /* Mixcoac - Insurgentes Sur */
    {147, 148, 12, 725}, /* Insurgentes Sur - Hospital 20 de Noviembre */
    {148, 56, 12, 450},  /* Hospital 20 de Noviembre - Zapata */
    {56, 149, 12, 563},  /* Zapata - Parque de los Venados */
    {149, 150, 12, 1280},/* Parque de los Venados - Eje Central */
    {150, 40, 12, 895},  /* Eje Central - Ermita */
    {40, 151, 12, 1805}, /* Ermita - Mexicaltzingo */
    {151, 110, 12, 1922},/* Mexicaltzingo - Atlalilco */
    {110, 152, 12, 1671},/* Atlalilco - Culhuacán */
    {152, 153, 12, 990}, /* Culhuacán - San Andrés Tomatlán */
    {153, 154, 12, 1060},/* San Andrés Tomatlán - Lomas Estrella */
    {154, 155, 12, 906}, /* Lomas Estrella - Calle 11 */
    {155, 156, 12, 1111},/* Calle 11 - Periférico Oriente */
    {156, 157, 12, 1545},/* Periférico Oriente - Tezonco */
    {157, 158, 12, 490}, /* Tezonco - Olivos */
    {158, 159, 12, 1360},/* Olivos - Nopalera */
    {159, 160, 12, 1276},/* Nopalera - Zapotitlán */
    {160, 161, 12, 1115},/* Zapotitlán - Tlaltenco */
    {161, 162, 12, 1298} /* Tlaltenco - Tláhuac */
};

// Número de estaciones: tamaño total del arreglo / tamaño del nombre.
#define TOTAL_ESTACIONES ((int)(sizeof estaciones / sizeof estaciones[0]))

// Número de tramos: tamaño total del arreglo / tamaño de un tramo.
#define TOTAL_TRAYECTOS ((int)(sizeof trayectos / sizeof trayectos[0]))

// Costo de penalización por transbordo.
#define COSTO_TRANSBORDO 600


// FUNCIONES

// Imprime la portada de inicio.
int mostrar_portada(void)
{
    char enter;

    printf("\n\n=========    PROYECTO FINAL    =========\n");
    printf("=========   PROXIMA ESTACIÓN   =========\n\n");
    printf("       Héctor Yair Ávila Tenorio\n");
    printf("    Alin Citlalli Rodríguez Flores\n\n\n");
    printf("Nota: Para lineas con letra, considera:\n");
    printf("  - Linea 10 = Linea A\n");
    printf("  - Linea 11 = Linea B\n\n\n");
    printf("Presione enter para continuar...\n");
    
    scanf("%c", &enter);
    while (enter != '\n')
    {
        scanf("%c", &enter);
    }
}

// MODIFICAMOS

// Creamos en la memoria la matriz conexiones (líneas del metro) y la matriz distancias (metros entre estaciones).
void construir_conexiones(int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int distancias[TOTAL_ESTACIONES][TOTAL_ESTACIONES])
{
    // 1. Construimos las matrices de [T_E][T_E] y las llenamos de ceros.
    for (int fila = 0; fila < TOTAL_ESTACIONES; fila++)
    {
        for (int columna = 0; columna < TOTAL_ESTACIONES; columna++)
        {
            conexiones[fila][columna] = 0; 
            distancias[fila][columna] = 0;
        }
    }

    // 2. Recorremos cada tramo de la lista de trayectos.
    for (int i = 0; i < TOTAL_TRAYECTOS; i++)
    {
        int inicio = trayectos[i][0];
        int fin = trayectos[i][1];
        int linea = trayectos[i][2];
        int metros = trayectos[i][3];

        // 3. Guardamos la línea y la distancia en ambas direcciones.
        // Llenando la matriz "conexiones" con el número de las lineas.
        conexiones[inicio][fin] = linea;
        conexiones[fin][inicio] = linea;
        // Llenando la matriz "distancias" con la distancia en metros entre las lienas lineas.
        distancias[inicio][fin] = metros;
        distancias[fin][inicio] = metros;
    }
}

// Compara el texto ingresado por el usuario con las estaciones existentes.
int buscar_estacion(char nombre[])
{
    // 1. Comparamos el nombre ingreaso por el usuario con cada estación del arreglo [T_E]
    for (int i = 0; i < TOTAL_ESTACIONES; i++)
    {
        // 2. Si coinciden, regresamos su posición.
        if (strcmp(nombre, estaciones[i]) == 0)
        {
            return i;
        }
    }

    // 3. Si terminamos la lista sin encontrar una coincidencia, regresamos -1.
    return -1;
}

// Solicita estación origen y estación destino, y retorna el ID de las mismas.
int pedir_estacion(const char *mensaje)
{
    // 1. Creamos un búfer para guardar lo que escriba el usuario y arrancamos estacion en -1 ("aún no válida").
    char entrada[80];
    int estacion = -1;

    // 2. Repetimos todo el proceso mientras no encontremos un ID válido (0 a 162).
    while (estacion == -1)
    {
        printf("%s", mensaje);
        fgets(entrada, 80, stdin);

        // 3. Quitamos el salto de línea '\n' que guarda fgets al presionar Enter, 
        // reemplazándolo por el terminador nulo '\0' para que coincida exacto con estaciones[][].
        int longitud = strlen(entrada);
        if (longitud > 0 && entrada[longitud - 1] == '\n')
        {
            entrada[longitud - 1] = '\0';
            longitud--;
        }

        // 4. Convertimos cada letra a minúscula
        for (int i = 0; i < longitud; i++)
        {
            entrada[i] = tolower(entrada[i]);
        }

        // 5. Mandamos el texto ya limpio a buscar_estacion; si existe devuelve su ID, si no devuelve -1.
        estacion = buscar_estacion(entrada);

        if (estacion == -1)
        {
            printf("Estacion no encontrada. Intenta de nuevo.\n");
        }
    }

    return estacion;
}

// Usa búsqueda en anchura (BFS) para encontrar la ruta con menos tramos entre "origen" y "destino".
int buscar_ruta_BFS(int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int origen, int destino, int anterior[TOTAL_ESTACIONES])
{
    int cola[TOTAL_ESTACIONES];
    int frente = 0;   // Posición del siguiente elemento a sacar de la cola.
    int fin_cola = 0; // Posición donde se mete el siguiente elemento.

    // 1. Marcamos todas las estaciones como "no descubiertas" (-1).
    for (int i = 0; i < TOTAL_ESTACIONES; i++)
    {
        anterior[i] = -1;
    }

    // 2. El origen se marca con su propio índice y se mete a la cola.
    anterior[origen] = origen;
    cola[fin_cola] = origen;
    fin_cola++;

    // 3. Mientras haya estaciones en la cola y no hayamos llegado al destino...
    while (frente < fin_cola && anterior[destino] == -1)
    {
        // 4. Sacamos la primera estación de la cola.
        int actual = cola[frente];
        frente++;

        // 5. Revisamos todas sus vecinas: si están conectadas y aún no se descubren,
        // recordamos de dónde venimos y las metemos a la cola.
        for (int vecina = 0; vecina < TOTAL_ESTACIONES; vecina++)
        {
            if (conexiones[actual][vecina] != 0 && anterior[vecina] == -1)
            {
                anterior[vecina] = actual;
                cola[fin_cola] = vecina;
                fin_cola++;
            }
        }
    }

    // 6. Si el destino fue descubierto, sí hay ruta.
    return anterior[destino] != -1;
}

// Encuentra la ruta optima minimizando distancia en metros y penalizando cambios de linea.
int buscar_ruta_dijkstra(int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int distancias[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int origen, int destino, int ruta[TOTAL_ESTACIONES])
{
    int costo[TOTAL_ESTACIONES];
    int visitado[TOTAL_ESTACIONES];
    int anterior[TOTAL_ESTACIONES];
    int linea_llegada[TOTAL_ESTACIONES];

    // 1. Inicializamos todas las estaciones como inalcanzables ("infinito" = 999999) y sin visitar.
    for (int i = 0; i < TOTAL_ESTACIONES; i++)
    {
        costo[i] = 999999;
        visitado[i] = 0;
        anterior[i] = -1;
        linea_llegada[i] = 0;
    }

    // El costo de estar en el punto de partida es 0 metros.
    costo[origen] = 0;

    // 2. Ciclo principal: en cada vuelta fijamos definitivamente la estación no visitada más barata.
    for (int paso = 0; paso < TOTAL_ESTACIONES; paso++)
    {
        int actual = -1;
        int menor_costo = 999999;

        // Buscamos entre las 163 estaciones cuál tiene el menor costo acumulado y sigue sin visitar.
        // Busca dentro del arreglo costo el origen. el cual tiene valor 0.
        for (int i = 0; i < TOTAL_ESTACIONES; i++)
        {
            if (visitado[i] == 0 && costo[i] < menor_costo)
            {
                menor_costo = costo[i];
                actual = i;
            }
        }

        // Si ya no quedan estaciones alcanzables (actual == -1) o ya cerramos el destino, terminamos la búsqueda.
        if (actual == -1 || actual == destino)
        {
            break;
        }

        // Marcamos 'actual' como definitiva: nadie encontrará un camino más corto hacia ella.
        visitado[actual] = 1;

        // 3. Relajación de aristas: revisamos todas las estaciones vecinas conectadas directamente a 'actual'.
        for (int vecino = 0; vecino < TOTAL_ESTACIONES; vecino++)
        {
            // Si existe conexión entre actual y vecino (conexiones[actual][vecino] != 0) 
            // y ademá vecino todavía no ha sido visitado (visitado[vecino] == 0)
            if (conexiones[actual][vecino] != 0 && visitado[vecino] == 0)
            {
                int linea_tramo = conexiones[actual][vecino]; // Guarda la Línea para ir de 'actual' a 'vecino'
                int peso_arista = distancias[actual][vecino]; // GUarda metros reales del tramo

                // Si ya veníamos en una línea (linea_llegada != 0) y este tramo es de otra línea,
                // sumamos la penalización de 600 m por hacer transbordo.
                if (linea_llegada[actual] != 0 && linea_llegada[actual] != linea_tramo)
                {
                    peso_arista += COSTO_TRANSBORDO;
                }

                // Calculamos cuánto costaría llegar a 'vecino' pasando por 'actual'.
                int nuevo_costo = costo[actual] + peso_arista;

                // Si este nuevo camino es más barato que el mejor récord que tenía 'vecino', actualizamos sus datos.
                if (nuevo_costo < costo[vecino])
                {
                    costo[vecino] = nuevo_costo;
                    anterior[vecino] = actual;
                    linea_llegada[vecino] = linea_tramo;
                }
            }
        }
    }

    // Filtro de seguridad: si el costo del destino nunca bajó de 999999, no hay ruta.
    if (costo[destino] == 999999)
    {
        return 0;
    }

    // 4. Reconstruimos la ruta desde 'destino' hacia 'origen' usando 'anterior[]'
    //    Queda guardada igual que en BFS: ruta[0] = destino y ruta[total_pasos - 1] = origen.
    int total_pasos = 0;
    int rastreo = destino;

    while (rastreo != -1)
    {
        ruta[total_pasos] = rastreo;
        total_pasos++;
        rastreo = anterior[rastreo];
    }

    // 5. Regresamos el número total de estaciones a 'pasos_dijkstra' en main.
    return total_pasos;
}

// Calcula los metros reales, numero de transbordos y costo total.
void evaluar_ruta(int ruta[TOTAL_ESTACIONES], int total_estaciones, int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int distancias[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int *metros_reales, int *transbordos, int *costo_total)
{
    // 1. Limpiamos en 0 las cajas originales que viven en mostrar_comparativa
    *metros_reales = 0;
    *transbordos = 0;
    int linea_anterior = 0;

    // 2. Recorremos la ruta del ORIGEN (total_estaciones - 1) hacia el DESTINO (0)
    for (int i = total_estaciones - 1; i > 0; i--)
    {
        int u = ruta[i]; // Estación actual donde vamos parados.
        int v = ruta[i - 1]; // Siguiente estación a la que avanzamos.
        int linea_actual = conexiones[u][v];

        // 3. Sumamos los metros de este tramo directo a la caja original.
        *metros_reales += distancias[u][v];

        // 4. Si ya veníamos en una línea (linea_anterior != 0) y cambió, sumamos 1 transbordo.
        if (linea_anterior != 0 && linea_actual != linea_anterior)
        {
            (*transbordos)++;
        }
        // 5. Actualizamos la línea en la que viajamos para compararla en la siguiente vuelta.
        linea_anterior = linea_actual;
    }

    // 6. Calculamos el costo final con penalización y lo guardamos en la caja original.
    *costo_total = *metros_reales + (*transbordos * COSTO_TRANSBORDO);
}

// Imprime la etiqueta visual de cada linea, traduciendo los indices 10 y 11 a "A" y "B".
void imprimir_nombre_linea(int linea)
{
    // 1. Para cambiar L10 -> LA y L11 -> LB
    if (linea == 10)
        printf("A");
    else if (linea == 11)
        printf("B");
    else
        printf("%d", linea);
}

// Formato compacto la ruta del algoritmo alternativo con sus puntos de transbordo.
void imprimir_ruta_resumida(const char *nombre_algoritmo, int ruta[TOTAL_ESTACIONES], int total_estaciones, int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES])
{
    printf("\n\n");
    printf(" RUTA ALTERNATIVA (%s) - Vista rapida sin guia\n", nombre_algoritmo);
    printf("\n");

    // 1. Filtro de seguridad: si por alguna razón viniera vacía, avisa y sale.
    if (total_estaciones <= 0)
    {
        printf(" No se encontro una ruta disponible.\n");
        return;
    }

    int linea_actual = 0;

    // 2. Recorremos desde el ORIGEN (total_estaciones - 1) hasta el DESTINO (0).
    for (int i = total_estaciones - 1; i >= 0; i--)
    {
        int est = ruta[i]; // ID de la estación donde estamos parados en esta vuelta.

        // 3. ¿Todavía no llegamos al destino? (i > 0 significa que aún hay una estación siguiente).
        if (i > 0)
        {
            int sig = ruta[i - 1]; // ID de la siguiente estación.
            int linea_tramo = conexiones[est][sig]; // Línea del tramo entre 'est' y 'sig'.

            // CASO A: Estamos en la primera estación (el ORIGEN).
            if (i == total_estaciones - 1)
            {
                printf(" [Inicio L");
                imprimir_nombre_linea(linea_tramo);
                printf("] %s", estaciones[est]);
                linea_actual = linea_tramo; // Actualizamos a la nueva línea.
            }
            // CASO B: Vamos a medio camino y la línea cambió respecto a la anterior.
            else if (linea_tramo != linea_actual)
            {
                printf(" -> %s [Transbordo a L", estaciones[est]);
                imprimir_nombre_linea(linea_tramo);
                printf("]");
                linea_actual = linea_tramo;
            }
            // CASO C: Seguimos en la misma línea sin transbordar.
            else
            {
                printf(" -> %s", estaciones[est]);
            }
        }
        // 4. CASO D: i == 0 (Llegamos a la última casilla: el DESTINO).
        else
        {
            printf(" -> %s [Destino]\n", estaciones[est]);
        }
    }
}

// Tabla comparativa entre BFS y Dijkstra (paradas, transbordos, metros y costo).
void mostrar_comparativa(int ruta_bfs[TOTAL_ESTACIONES], int pasos_bfs, int ruta_dij[TOTAL_ESTACIONES], int pasos_dij, int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int distancias[TOTAL_ESTACIONES][TOTAL_ESTACIONES])
{
    // 1. Creamos 6 cajas locales vacías para recibir los resultados de cada algoritmo.
    int metros_bfs, trans_bfs, costo_bfs;
    int metros_dij, trans_dij, costo_dij;

    // 2. Mandamos evaluar la ruta de BFS:
    //    - Los primeros 4 parámetros son datos de lectura.
    //    - Los últimos 3 llevan '&' para entregar la dirección de nuestras cajas vacías y que evaluar_ruta las llene.
    evaluar_ruta(ruta_bfs, pasos_bfs, conexiones, distancias, &metros_bfs, &trans_bfs, &costo_bfs);
    // 3. Hacemos exactamente lo mismo para la ruta de Dijkstra, llenando las otras 3 cajas
    evaluar_ruta(ruta_dij, pasos_dij, conexiones, distancias,&metros_dij, &trans_dij, &costo_dij);

    printf("\n==============================================================\n");
    printf("           TABLA COMPARATIVA DE ALGORITMOS (GRAFOS)         \n");
    printf("==============================================================\n");
    printf(" Metrica                     | BFS                 | Dijkstra\n");
    printf("-----------------------------+---------------------+----------\n");
    printf(" Estaciones en ruta          | %-19d | %-21d\n", pasos_bfs, pasos_dij); //- '%-Xd' reserva X espacios alineados a la izquierda.
    printf(" Transbordos                 | %-19d | %-21d\n", trans_bfs, trans_dij);
    printf(" Distancia real (metros)     | %-19d | %-21d\n", metros_bfs, metros_dij);
    printf(" Costo c/ penalizacion (m)   | %-19d | %-21d\n", costo_bfs, costo_dij);
    printf("==============================================================\n");
    printf(" * Penalizacion aplicada por transbordo: %d metros.\n", COSTO_TRANSBORDO);
}

// Arma el camino exclusivamente para BFS usando "anterior[]".
// La ruta queda guardada al revés: ruta[0] es el destino y ruta[total-1] es el origen.
int reconstruir_ruta(const int anterior[TOTAL_ESTACIONES], int origen, int destino, int ruta[TOTAL_ESTACIONES])
{
    int estaciones_en_ruta = 0;
    int actual = destino;

    // 1. Empezamos en el destino y vamos "hacia atrás" usando "anterior"
    // hasta llegar al origen, guardando cada estación.
    while (actual != origen)
    {
        ruta[estaciones_en_ruta] = actual;
        estaciones_en_ruta++;
        actual = anterior[actual];
    }

    // 2. Al final agregamos el origen.
    ruta[estaciones_en_ruta] = origen;
    estaciones_en_ruta++;

    // 3. Regresamos el número total de estaciones.
    return estaciones_en_ruta;
}

// Recibe un arreglo "ruta[]" de un algoritmo (BFS al revés o Dijkstra ya ordenado) y "total_estaciones". 
// Muestra el camino completo en consola en una sola línea, de origen al destino.
void imprimir_ruta(int ruta[TOTAL_ESTACIONES], int estaciones_en_ruta)
{
    // 1. Los tramos son uno menos que las estaciones.
    printf("\nRuta de %d tramos\n", estaciones_en_ruta - 1);

    // 2. Recorremos el arreglo de atrás hacia adelante 
    // (porque está al revés e imprimimos cada estación separada por una flecha).
    for (int i = estaciones_en_ruta - 1; i >= 0; i--)
    {
        printf("%s", estaciones[ruta[i]]);
        if (i > 0)
        {
            printf(" -> ");
        }
    }
    printf("\n");
}

// Pausa la ejecución esperando un Enter para confirmar el avance en el viaje guiado.
// Limpia el búfer si el usuario escribe texto extra antes del Enter.
void esperar_llegada(void)
{
    char enter[80];
    printf("Presiona Enter cuando llegues...");
    fgets(enter, 80, stdin);
}

// Recorre el arreglo "ruta[]" (sea de BFS o de Dijkstra) para guiar el trayecto paso a paso.
// Detecta cambios de línea en "conexiones" para avisar transbordos en tiempo real.
void guiar_viaje(int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int ruta[], int estaciones_en_ruta)
{
    // 1. Variable de memoria para recordar en qué línea veníamos en el tramo anterior (0 = aún no abordamos).
    int linea_anterior = 0;

    // 2. Recorremos el arreglo de atrás hacia adelante: desde el ORIGEN (estaciones_en_ruta - 1)
    //    hasta una parada antes del destino (i > 0), porque siempre miramos el tramo (actual -> siguiente).
    for (int i = estaciones_en_ruta - 1; i > 0; i--)
    {
        int actual = ruta[i]; // ID de la estación donde estamos parados ahorita.
        int siguiente = ruta[i - 1]; // ID de la próxima estación a la que avanzaremos.
        int linea = conexiones[actual][siguiente]; // Línea que conecta ambas estaciones.

        // 3. Confirmamos en pantalla dónde estamos ubicados.
        printf("\nEstación confirmada (actual): %s\n", estaciones[actual]);

        // 4. Evaluamos nuestro estado de línea:
        //    - Si linea_anterior es 0, es el arranque del viaje en el origen.
        if (linea_anterior == 0)
        {
            printf("Línea actual %d.\n", linea);
        }
        //    - Si ya veníamos viajando y la línea cambió, estamos ejecutando un transbordo aquí.
        else if (linea != linea_anterior)
        {
            printf("Transbordo en %s: Línea %d a Línea %d.\n", estaciones[actual], linea_anterior, linea);
        }

        // 5. Indicamos cuál es la siguiente parada y en qué línea se recorre.
        printf("Siguiente estación: %s (Línea %d)\n", estaciones[siguiente], linea);

        // 6. Miramos "dos pasos adelante" (i > 1 significa que después de 'siguiente' aún queda al menos un tramo más)
        //    para alertar con anticipación si en la próxima parada tocará bajarse a transbordar.
        if (i > 1)
        {
            int despues = ruta[i - 2];
            int linea_despues = conexiones[siguiente][despues];

            if (linea_despues != linea)
            {
                printf("AVISO: En %s deberas bajar para transbordar a la Linea %d.\n",
                       estaciones[siguiente], linea_despues);
            }
        }

        // 7. Pausamos el programa esperando que el usuario presione Enter al llegar a 'siguiente'.
        esperar_llegada();
        linea_anterior = linea;
    }

    printf("\nHas llegado a tu destino: %s!\n", estaciones[ruta[0]]);
}



// MAIN
int main(void)
{
    int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES];
    int distancias[TOTAL_ESTACIONES][TOTAL_ESTACIONES]; 
    int anterior[TOTAL_ESTACIONES];
    int ruta_bfs[TOTAL_ESTACIONES];
    int ruta_dijkstra[TOTAL_ESTACIONES]; // NUEVO

    // 1. Mostramos la portada y esperamos Enter.
    mostrar_portada();

    
    // 2. Armamos el mapa del metro (conexiones y distancias en metros).
    construir_conexiones(conexiones, distancias);

    // 3. Pedimos la estación de origen y la de destino.
    int origen = pedir_estacion("Escribe la estación de origen sin acentos: ");
    int destino = pedir_estacion("Escribe la estación de destino sin acentos: ");

    // 4. Elegimos qué algoritmo guiará el viaje paso a paso.
    int opcion_algoritmo = 0;
    printf("\n\nSeleccione el algoritmo para guiar su viaje:\n");
    printf("  1. BFS (Prioriza menor numero de estaciones)\n");
    printf("  2. Dijkstra (Prioriza menor distancia en metros)\n");
    printf("Opcion: ");
    scanf("%d", &opcion_algoritmo);
    getchar(); // Limpia el salto de linea para que no se brinque el primer Enter

    // 5. Ejecutamos ambos algoritmos para poder compararlos al final.
    if (buscar_ruta_BFS(conexiones, origen, destino, anterior) == 0) //DUDA
    {
        printf("No hay una ruta entre esas estaciones.\n");
        return 0;
    }
    int pasos_bfs = reconstruir_ruta(anterior, origen, destino, ruta_bfs);
    int pasos_dijkstra = buscar_ruta_dijkstra(conexiones, distancias, origen, destino, ruta_dijkstra);

    // 6. Mostramos y guiamos la ruta elegida, y luego enseñamos la alternativa y la comparativa.
    if (opcion_algoritmo == 2)
    {
        imprimir_ruta(ruta_dijkstra, pasos_dijkstra);
        guiar_viaje(conexiones, ruta_dijkstra, pasos_dijkstra);
        imprimir_ruta_resumida("BFS - Menor numero de estaciones", ruta_bfs, pasos_bfs, conexiones);
    }
    else
    {
        imprimir_ruta(ruta_bfs, pasos_bfs);
        guiar_viaje(conexiones, ruta_bfs, pasos_bfs);
        imprimir_ruta_resumida("Dijkstra - Menor distancia ponderada", ruta_dijkstra, pasos_dijkstra, conexiones);
    }

    // 7. Tabla comparativa de métricas para Matemáticas Discretas.
    mostrar_comparativa(ruta_bfs, pasos_bfs, ruta_dijkstra, pasos_dijkstra, conexiones, distancias);

    return 0;
}
