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

// {inicio, destino, linea}
const int trayectos[][3] =
{
    // Línea 1
    {0, 1, 1},   /#include <ctype.h>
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

// {inicio, destino, linea}
const int trayectos[][3] =
{
    // Línea 1
    {0, 1, 1},   /* Observatorio - Tacubaya */
    {1, 2, 1},   /* Tacubaya - Juanacatlán */
    {2, 3, 1},   /* Juanacatlán - Chapultepec */
    {3, 4, 1},   /* Chapultepec - Sevilla */
    {4, 5, 1},   /* Sevilla - Insurgentes */
    {5, 6, 1},   /* Insurgentes - Cuauhtémoc */
    {6, 7, 1},   /* Cuauhtémoc - Balderas */
    {7, 8, 1},   /* Balderas - Salto del Agua */
    {8, 9, 1},   /* Salto del Agua - Isabel la Católica */
    {9, 10, 1},  /* Isabel la Católica - Pino Suárez */
    {10, 11, 1}, /* Pino Suárez - Merced */
    {11, 12, 1}, /* Merced - Candelaria */
    {12, 13, 1}, /* Candelaria - San Lázaro */
    {13, 14, 1}, /* San Lázaro - Moctezuma */
    {14, 15, 1}, /* Moctezuma - Balbuena */
    {15, 16, 1}, /* Balbuena - Boulevard Puerto Aéreo */
    {16, 17, 1}, /* Boulevard Puerto Aéreo - Gómez Farías */
    {17, 18, 1}, /* Gómez Farías - Zaragoza */
    {18, 19, 1}, /* Zaragoza - Pantitlán */

    // Línea 2
    {20, 21, 2}, /* Cuatro Caminos - Panteones */
    {21, 22, 2}, /* Panteones - Tacuba */
    {22, 23, 2}, /* Tacuba - Cuitláhuac */
    {23, 24, 2}, /* Cuitláhuac - Popotla */
    {24, 25, 2}, /* Popotla - Colegio Militar */
    {25, 26, 2}, /* Colegio Militar - Normal */
    {26, 27, 2}, /* Normal - San Cosme */
    {27, 28, 2}, /* San Cosme - Revolución */
    {28, 29, 2}, /* Revolución - Hidalgo */
    {29, 30, 2}, /* Hidalgo - Bellas Artes */
    {30, 31, 2}, /* Bellas Artes - Allende */
    {31, 32, 2}, /* Allende - Zócalo */
    {32, 10, 2}, /* Zócalo - Pino Suárez */
    {10, 33, 2}, /* Pino Suárez - San Antonio Abad */
    {33, 34, 2}, /* San Antonio Abad - Chabacano */
    {34, 35, 2}, /* Chabacano - Viaducto */
    {35, 36, 2}, /* Viaducto - Xola */
    {36, 37, 2}, /* Xola - Villa de Cortés */
    {37, 38, 2}, /* Villa de Cortés - Nativitas */
    {38, 39, 2}, /* Nativitas - Portales */
    {39, 40, 2}, /* Portales - Ermita */
    {40, 41, 2}, /* Ermita - General Anaya */
    {41, 42, 2}, /* General Anaya - Tasqueña */

    // Línea 3
    {43, 44, 3}, /* Indios Verdes - Deportivo 18 de Marzo */
    {44, 45, 3}, /* Deportivo 18 de Marzo - Potrero */
    {45, 46, 3}, /* Potrero - La Raza */
    {46, 47, 3}, /* La Raza - Tlatelolco */
    {47, 48, 3}, /* Tlatelolco - Guerrero */
    {48, 29, 3}, /* Guerrero - Hidalgo */
    {29, 49, 3}, /* Hidalgo - Juárez */
    {49, 7, 3},  /* Juárez - Balderas */
    {7, 50, 3},  /* Balderas - Niños Héroes */
    {50, 51, 3}, /* Niños Héroes - Hospital General */
    {51, 52, 3}, /* Hospital General - Centro Médico */
    {52, 53, 3}, /* Centro Médico - Etiopía */
    {53, 54, 3}, /* Etiopía - Eugenia */
    {54, 55, 3}, /* Eugenia - División del Norte */
    {55, 56, 3}, /* División del Norte - Zapata */
    {56, 57, 3}, /* Zapata - Coyoacán */
    {57, 58, 3}, /* Coyoacán - Viveros */
    {58, 59, 3}, /* Viveros - Miguel Ángel de Quevedo */
    {59, 60, 3}, /* Miguel Ángel de Quevedo - Copilco */
    {60, 61, 3}, /* Copilco - Universidad */

    // Línea 4
    {62, 63, 4}, /* Martín Carrera - Talismán */
    {63, 64, 4}, /* Talismán - Bondojito */
    {64, 65, 4}, /* Bondojito - Consulado */
    {65, 66, 4}, /* Consulado - Canal del Norte */
    {66, 67, 4}, /* Canal del Norte - Morelos */
    {67, 12, 4}, /* Morelos - Candelaria */
    {12, 68, 4}, /* Candelaria - Fray Servando */
    {68, 69, 4}, /* Fray Servando - Jamaica */
    {69, 70, 4}, /* Jamaica - Santa Anita */

    // Línea 5
    {71, 72, 5}, /* Politécnico - Instituto del Petróleo */
    {72, 73, 5}, /* Instituto del Petróleo - Autobuses del Norte */
    {73, 46, 5}, /* Autobuses del Norte - La Raza */
    {46, 74, 5}, /* La Raza - Misterios */
    {74, 75, 5}, /* Misterios - Valle Gómez */
    {75, 65, 5}, /* Valle Gómez - Consulado */
    {65, 76, 5}, /* Consulado - Eduardo Molina */
    {76, 77, 5}, /* Eduardo Molina - Aragón */
    {77, 78, 5}, /* Aragón - Oceanía */
    {78, 79, 5}, /* Oceanía - Terminal Aérea */
    {79, 80, 5}, /* Terminal Aérea - Hangares */
    {80, 19, 5}, /* Hangares - Pantitlán */

    // Línea 6
    {81, 82, 6},   /* El Rosario - Tezozómoc */
    {82, 83, 6},   /* Tezozómoc - Azcapotzalco */
    {83, 84, 6},   /* Azcapotzalco - Ferrería */
    {84, 85, 6},   /* Ferrería - Norte 45 */
    {85, 86, 6},   /* Norte 45 - Vallejo */
    {86, 72, 6},   /* Vallejo - Instituto del Petróleo */
    {72, 87, 6},   /* Instituto del Petróleo - Lindavista */
    {87, 44, 6},   /* Lindavista - Deportivo 18 de Marzo */
    {44, 88, 6},   /* Deportivo 18 de Marzo - La Villa Basílica */
    {88, 62, 6},   /* La Villa Basílica - Martín Carrera */

    // Línea 7
    {81, 89, 7},   /* El Rosario - Aquiles Serdán */
    {89, 90, 7},   /* Aquiles Serdán - Camarones */
    {90, 91, 7},   /* Camarones - Refinería */
    {91, 22, 7},   /* Refinería - Tacuba */
    {22, 92, 7},   /* Tacuba - San Joaquín */
    {92, 93, 7},   /* San Joaquín - Polanco */
    {93, 94, 7},   /* Polanco - Auditorio */
    {94, 95, 7},   /* Auditorio - Constituyentes */
    {95, 1, 7},    /* Constituyentes - Tacubaya */
    {1, 96, 7},    /* Tacubaya - San Pedro de los Pinos */
    {96, 97, 7},   /* San Pedro de los Pinos - San Antonio */
    {97, 98, 7},   /* San Antonio - Mixcoac */
    {98, 99, 7},   /* Mixcoac - Barranca del Muerto */

    // Línea 8
    {100, 30, 8},  /* Garibaldi - Bellas Artes */
    {30, 101, 8},  /* Bellas Artes - San Juan de Letrán */
    {101, 8, 8},   /* San Juan de Letrán - Salto del Agua */
    {8, 102, 8},   /* Salto del Agua - Doctores */
    {102, 103, 8}, /* Doctores - Obrera */
    {103, 34, 8},  /* Obrera - Chabacano */
    {34, 104, 8},  /* Chabacano - La Viga */
    {104, 70, 8},  /* La Viga - Santa Anita */
    {70, 105, 8},  /* Santa Anita - Coyuya */
    {105, 106, 8}, /* Coyuya - Iztacalco */
    {106, 107, 8}, /* Iztacalco - Apatlaco */
    {107, 108, 8}, /* Apatlaco - Aculco */
    {108, 109, 8}, /* Aculco - Escuadrón 201 */
    {109, 110, 8}, /* Escuadrón 201 - Atlalilco */
    {110, 111, 8}, /* Atlalilco - Iztapalapa */
    {111, 112, 8}, /* Iztapalapa - Cerro de la Estrella */
    {112, 113, 8}, /* Cerro de la Estrella - UAM-I */
    {113, 114, 8}, /* UAM-I - Constitución de 1917 */

    // Línea 9
    {1, 115, 9},    /* Tacubaya - Patriotismo */
    {115, 116, 9},  /* Patriotismo - Chilpancingo */
    {116, 52, 9},   /* Chilpancingo - Centro Médico */
    {52, 117, 9},   /* Centro Médico - Lázaro Cárdenas */
    {117, 34, 9},   /* Lázaro Cárdenas - Chabacano */
    {34, 69, 9},    /* Chabacano - Jamaica */
    {69, 118, 9},   /* Jamaica - Mixiuhca */
    {118, 119, 9},  /* Mixiuhca - Velódromo */
    {119, 120, 9},  /* Velódromo - Ciudad Deportiva */
    {120, 121, 9},  /* Ciudad Deportiva - Puebla */
    {121, 19, 9},   /* Puebla - Pantitlán */

    // Línea A (registrada como 10)
    {19, 122, 10},  /* Pantitlán - Agrícola Oriental */
    {122, 123, 10}, /* Agrícola Oriental - Canal de San Juan */
    {123, 124, 10}, /* Canal de San Juan - Tepalcates */
    {124, 125, 10}, /* Tepalcates - Guelatao */
    {125, 126, 10}, /* Guelatao - Peñón Viejo */
    {126, 127, 10}, /* Peñón Viejo - Acatitla */
    {127, 128, 10}, /* Acatitla - Santa Marta */
    {128, 129, 10}, /* Santa Marta - Los Reyes */
    {129, 130, 10}, /* Los Reyes - La Paz */

    // Línea B (registrada como 11)
    {131, 48, 11},  /* Buenavista - Guerrero */
    {48, 100, 11},  /* Guerrero - Garibaldi */
    {100, 132, 11}, /* Garibaldi - Lagunilla */
    {132, 133, 11}, /* Lagunilla - Tepito */
    {133, 67, 11},  /* Tepito - Morelos */
    {67, 13, 11},   /* Morelos - San Lázaro */
    {13, 134, 11},  /* San Lázaro - Ricardo Flores Magón */
    {134, 135, 11}, /* Ricardo Flores Magón - Romero Rubio */
    {135, 78, 11},  /* Romero Rubio - Oceanía */
    {78, 136, 11},  /* Oceanía - Deportivo Oceanía */
    {136, 137, 11}, /* Deportivo Oceanía - Bosque de Aragón */
    {137, 138, 11}, /* Bosque de Aragón - Villa de Aragón */
    {138, 139, 11}, /* Villa de Aragón - Nezahualcóyotl */
    {139, 140, 11}, /* Nezahualcóyotl - Impulsora */
    {140, 141, 11}, /* Impulsora - Río de los Remedios */
    {141, 142, 11}, /* Río de los Remedios - Múzquiz */
    {142, 143, 11}, /* Múzquiz - Ecatepec */
    {143, 144, 11}, /* Ecatepec - Olímpica */
    {144, 145, 11}, /* Olímpica - Plaza Aragón */
    {145, 146, 11}, /* Plaza Aragón - Ciudad Azteca */

    // Línea 12
    {98, 147, 12},  /* Mixcoac - Insurgentes Sur */
    {147, 148, 12}, /* Insurgentes Sur - Hospital 20 de Noviembre */
    {148, 56, 12},  /* Hospital 20 de Noviembre - Zapata */
    {56, 149, 12},  /* Zapata - Parque de los Venados */
    {149, 150, 12}, /* Parque de los Venados - Eje Central */
    {150, 40, 12},  /* Eje Central - Ermita */
    {40, 151, 12},  /* Ermita - Mexicaltzingo */
    {151, 110, 12}, /* Mexicaltzingo - Atlalilco */
    {110, 152, 12}, /* Atlalilco - Culhuacán */
    {152, 153, 12}, /* Culhuacán - San Andrés Tomatlán */
    {153, 154, 12}, /* San Andrés Tomatlán - Lomas Estrella */
    {154, 155, 12}, /* Lomas Estrella - Calle 11 */
    {155, 156, 12}, /* Calle 11 - Periférico Oriente */
    {156, 157, 12}, /* Periférico Oriente - Tezonco */
    {157, 158, 12}, /* Tezonco - Olivos */
    {158, 159, 12}, /* Olivos - Nopalera */
    {159, 160, 12}, /* Nopalera - Zapotitlán */
    {160, 161, 12}, /* Zapotitlán - Tlaltenco */
    {161, 162, 12}  /* Tlaltenco - Tláhuac */
};

// Número de estaciones: tamaño total del arreglo / tamaño del nombre (40 bytes).
#define TOTAL_ESTACIONES ((int)(sizeof estaciones / sizeof estaciones[0]))

// Número de tramos: tamaño total del arreglo / tamaño de un tramo.
#define TOTAL_TRAYECTOS ((int)(sizeof trayectos / sizeof trayectos[0]))

// FUNCIONES

int mostrar_portada(void)
{
    char enter;

    printf("\n\n=========    PROYECTO FINAL    =========\n");
    printf("=========   PROXIMA ESTACIÓN   =========\n\n");
    printf("       Héctor Yair Ávila Tenorio\n\n\n");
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

void construir_conexiones(int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES])
{
    // 1. Construimos una matriz de [T_E][T_E] y la llenamos de ceros.
    for (int fila = 0; fila < TOTAL_ESTACIONES; fila++)
    {
        for (int columna = 0; columna < TOTAL_ESTACIONES; columna++)
        {
            conexiones[fila][columna] = 0;
        }
    }

    // 2. Recorremos cada tramo de la lista de trayectos.
    for (int i = 0; i < TOTAL_TRAYECTOS; i++)
    {
        int inicio = trayectos[i][0];
        int fin = trayectos[i][1];
        int linea = trayectos[i][2];

        // 3. Guardamos la línea en ambas direcciones, y vamos llenando la matriz con el número de las lineas.
        conexiones[inicio][fin] = linea;
        conexiones[fin][inicio] = linea;
    }
}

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

int pedir_estacion(char mensaje[])
{
    char entrada[80];
    int estacion = -1;

    while (estacion == -1)
    {
        printf("%s", mensaje);
        fgets(entrada, 80, stdin);

        // Quitamos el salto de línea '\n' que guarda fgets al presionar Enter
        int longitud = strlen(entrada);
        if (longitud > 0 && entrada[longitud - 1] == '\n')
        {
            entrada[longitud - 1] = '\0';
            longitud--;
        }

        // Convertimos cada letra a minúscula
        for (int i = 0; i < longitud; i++)
        {
            entrada[i] = tolower(entrada[i]);
        }

        // Buscamos su ID en la lista
        estacion = buscar_estacion(entrada);

        if (estacion == -1)
        {
            printf("Estacion no encontrada. Intenta de nuevo.\n");
        }
    }

    return estacion;
}

// Usa búsqueda en anchura (BFS) para encontrar la ruta con menos tramos entre "origen" y "destino".
int buscar_ruta(int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int origen, int destino, int anterior[TOTAL_ESTACIONES])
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

        // 5. Revisamos todas sus vecinas: si están conectadas y aún no se descubren, recordamos de dónde venimos y las metemos a la cola.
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

// Usa el arreglo "anterior" (resultado de buscar_ruta) para armar la ruta.
// La ruta queda guardada AL REVÉS: ruta[0] es el destino y la última posición es el origen.
// Devuelve cuántas estaciones tiene la ruta.
int reconstruir_ruta(const int anterior[TOTAL_ESTACIONES], int origen, int destino, int ruta[TOTAL_ESTACIONES])
{
    int estaciones_en_ruta = 0;
    int actual = destino;

    // 1. Empezamos en el destino y vamos "hacia atrás" usando "anterior"nhasta llegar al origen, guardando cada estación.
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

//Muestra la ruta completa en una sola línea, del origen al destino.
void imprimir_ruta(int ruta[TOTAL_ESTACIONES], int estaciones_en_ruta)
{
    // 1. Los tramos son uno menos que las estaciones.
    printf("\nRuta de %d tramos\n", estaciones_en_ruta - 1);

    // 2. Recorremos el arreglo de atrás hacia adelante (porque está al revés e imprimimos cada estación separada por una flecha.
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


// Pide al usuario que presione Enter al llegar a la siguiente estación.
// Si escribe algo más antes del Enter, se ignora y se vuelve a pedir.
void esperar_llegada(void)
{
    char enter[80];
    printf("Presiona Enter cuando llegues...");
    fgets(enter, 80, stdin);
}

// Acompaña al usuario estación por estación: indica qué línea tomar, avisa los transbordos y espera a que confirme cada llegada.
// Devuelve 1 si el viaje terminó, o 0 si la entrada terminó (EOF).
void guiar_viaje(int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES], int ruta[], int estaciones_en_ruta)
{
    int linea_anterior = 0;

    for (int i = estaciones_en_ruta - 1; i > 0; i--)
    {
        int actual = ruta[i];
        int siguiente = ruta[i - 1];
        int linea = conexiones[actual][siguiente];

        printf("\nEstación confirmada (actual): %s\n", estaciones[actual]);

        if (linea_anterior == 0)
        {
            printf("Línea actual %d.\n", linea);
        }
        else if (linea != linea_anterior)
        {
            printf("Transbordo en %s: Línea %d a Línea %d.\n", estaciones[actual], linea_anterior, linea);
        }

        printf("Siguiente estación: %s (Línea %d)\n", estaciones[siguiente], linea);

        esperar_llegada();
        linea_anterior = linea;
    }

    printf("\nHas llegado a tu destino: %s!\n", estaciones[ruta[0]]);
}

// MAIN

int main(void)
{
    int conexiones[TOTAL_ESTACIONES][TOTAL_ESTACIONES];
    int anterior[TOTAL_ESTACIONES];
    int ruta[TOTAL_ESTACIONES];

    // 1. Mostramos la portada y esperamos Enter.
    mostrar_portada();

    // 2. Armamos el mapa del metro (quién está conectado con quién).
    construir_conexiones(conexiones);

    // 3. Pedimos la estación de origen y la de destino.
    int origen = pedir_estacion("Escribe la estación de origen sin acentos: ");
    int destino = pedir_estacion("Escribe la estación de destino sin acentos: ");

    // 4. Buscamos la ruta más corta (en número de tramos).
    if (buscar_ruta(conexiones, origen, destino, anterior) == 0)
    {
        printf("No hay una ruta entre esas estaciones.\n");
        return 0;
    }

    // 5. Armamos la ruta y la mostramos completa.
    int estaciones_en_ruta = reconstruir_ruta(anterior, origen, destino, ruta);
    imprimir_ruta(ruta, estaciones_en_ruta);

    // 6. Guiamos al usuario estación por estación.
    guiar_viaje(conexiones, ruta, estaciones_en_ruta);

    return 0;
}














