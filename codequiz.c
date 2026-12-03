
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main() {

    int nivel = 0;
    int vidas = 3;
    int estrellas = 0;
    char respuesta;

    char preguntas[10][100] = {
        "Que funcion muestra texto en pantalla?",
        "Que tipo de dato guarda numeros enteros?",
        "Que funcion permite leer datos?",
        "Que operador compara si dos valores son iguales?",
        "Que estructura evalua una condicion?",
        "Que ciclo permite repetir instrucciones?",
        "Cuando termina un ciclo while?",
        "Como se accede al primer elemento de un arreglo?",
        "Que palabra devuelve un valor de una funcion?",
        "Que biblioteca contiene printf() y scanf()?"
    };

    char opciones[10][4][40] = {
        {"a) scanf()", "b) printf()", "c) main()", "d) return"},
        {"a) int", "b) char", "c) float", "d) void"},
        {"a) puts()", "b) printf()", "c) scanf()", "d) break"},
        {"a) -", "b) !-", "c) >=", "d) =="},
        {"a) for", "b) if", "c) printf", "d) include"},
        {"a) if", "b) switch", "c) for", "d) return"},
        {"a) Cuando la condicion es falsa", "b) Despues de una vuelta", "c) Cuando encuentra printf()", "d) Nunca termina"},
        {"a) datos[1]", "b) datos(0)", "c) datos{0}", "d) datos[0]"},
        {"a) continue", "b) return", "c) break", "d) printf"},
        {"a) stdio.h", "b) math.h", "c) string.h", "d) time.h"}
    };

    char correctas[10] = {
        'b', 'a', 'c', 'd', 'b',
        'c', 'a', 'd', 'b', 'a'
    };

    char *temas[10] = {
        "PRIMEROS PASOS",
        "VARIABLES",
        "ENTRADA DE DATOS",
        "OPERADORES",
        "CONDICIONALES",
        "CICLOS",
        "CICLO WHILE",
        "ARREGLOS",
        "FUNCIONES",
        "RETO FINAL"
    };

    char *explicaciones[10] = {
        "printf() muestra informacion en pantalla.",
        "int almacena numeros enteros.",
        "scanf() permite recibir datos del usuario.",
        "El operador == compara dos valores.",
        "if permite evaluar una condicion.",
        "for permite repetir instrucciones.",
        "while termina cuando su condicion es falsa.",
        "Los arreglos comienzan desde el indice 0.",
        "return devuelve un valor desde una funcion.",
        "stdio.h contiene funciones de entrada y salida."
    };

    char entrada[100];

    printf("\n------------------------------------\n");
    printf("          BIENVENIDO A CODEQUIZ\n");
    printf("------------------------------------\n");
    printf(" Aprende los fundamentos del lenguaje C\n");
    printf(" 10 NIVELES - 3 VIDAS - 10 ESTRELLAS\n");
    printf("\nEscribe SALIR para cerrar el juego.\n");
    printf("Presiona ENTER para comenzar...");
    fgets(entrada, 100, stdin);

    if (strcmp(entrada, "SALIR\n") == 0 ||
        strcmp(entrada, "salir\n") == 0) {
        return 0;
    }

    while (nivel < 10) {

        printf("\n\n------------------------------------\n");
        printf("             CODEQUIZ\n");
        printf("------------------------------------\n");

        printf("Nivel: %d/10\n", nivel + 1);
        printf("Vidas: %d/3\n", vidas);
        printf("Estrellas: %d/10\n", estrellas);

        printf("\nTEMA: %s\n", temas[nivel]);

        printf("\n%s\n", preguntas[nivel]);

        for (int i = 0; i < 4; i++) {
            printf("%s\n", opciones[nivel][i]);
        }

        printf("\nTu respuesta (a, b, c, d): ");
        fgets(entrada, 100, stdin);

        if (strcmp(entrada, "SALIR\n") == 0 ||
            strcmp(entrada, "salir\n") == 0) {
            printf("\nGracias por jugar CODEQUIZ.\n");
            return 0;
        }

        respuesta = tolower(entrada[0]);

        if (respuesta == correctas[nivel]) {

            printf("\nRespuesta correcta!\n");

            estrellas++;

            printf("Ganaste una estrella.\n");
            printf("APRENDIZAJE: %s\n", explicaciones[nivel]);

            nivel++;

        } else {

            printf("\nRespuesta incorrecta.\n");

            vidas--;

            if (estrellas > 0) {
                estrellas--;
            }

            printf("Perdiste una vida y una estrella.\n");
            printf("Vidas restantes: %d\n", vidas);

            if (vidas == 0) {

                printf("\n------------------------------------\n");
                printf("              GAME OVER\n");
                printf("------------------------------------\n");

                printf("Te quedaste sin vidas.\n");
                printf("El juego comenzara desde el nivel 1.\n");

                printf("\nPresiona ENTER para reiniciar...");
                fgets(entrada, 100, stdin);

                vidas = 3;
                estrellas = 0;
                nivel = 0;

            } else {

                printf("\nIntentalo nuevamente.\n");
                printf("Presiona ENTER para continuar...");
                fgets(entrada, 100, stdin);
            }
        }
    }

    printf("\n------------------------------------\n");
    printf("          FIN DEL JUEGO\n");
    printf("------------------------------------\n");

    printf("Felicidades! Completaste los 10 niveles.\n");
    printf("Estrellas obtenidas: %d/10\n", estrellas);
    printf("\nGracias por jugar CODEQUIZ.\n");

    return 0;
}
