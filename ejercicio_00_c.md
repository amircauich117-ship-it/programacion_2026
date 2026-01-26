#include <stdio.h>
#include <string.h>

/_ Estructura del estudiante _/
struct Estudiante {
char nombre[50];
char codigo[20];
int edad;
float promedio;
int activo; // 1 = Activo, 0 = Inactivo
};

/_ Mostrar información completa _/
void mostrarInformacionCompleta(struct Estudiante e) {
printf("\n--- Datos del estudiante ---\n");
printf("Nombre: %s\n", e.nombre);
printf("Código: %s\n", e.codigo);
printf("Edad: %d años\n", e.edad);
printf("Promedio: %.2f\n", e.promedio);

    if (e.activo == 1) {
        printf("Estado: Activo\n");
    } else {
        printf("Estado: Inactivo\n");
    }

}

int main() {
struct Estudiante estudiantes[5];
int total = 2;
int opcion;
int i;

    /* Datos inventados */
    strcpy(estudiantes[0].nombre, "Ana Torres");
    strcpy(estudiantes[0].codigo, "E001");
    estudiantes[0].edad = 18;
    estudiantes[0].promedio = 8.3;
    estudiantes[0].activo = 1;

    strcpy(estudiantes[1].nombre, "Luis Mendoza");
    strcpy(estudiantes[1].codigo, "E002");
    estudiantes[1].edad = 20;
    estudiantes[1].promedio = 7.5;
    estudiantes[1].activo = 0;

    do {
        printf("\nMENU\n");
        printf("1. Mostrar un estudiante\n");
        printf("2. Mostrar todos los estudiantes\n");
        printf("3. Salir\n");
        printf("Opción: ");
        scanf("%d", &opcion);

        if (opcion == 1) {
            char codigoBuscado[20];
            int encontrado = 0;

            printf("Ingrese el código del estudiante: ");
            scanf("%s", codigoBuscado);

            for (i = 0; i < total; i++) {
                if (strcmp(estudiantes[i].codigo, codigoBuscado) == 0) {
                    mostrarInformacionCompleta(estudiantes[i]);
                    encontrado = 1;
                }
            }

            if (encontrado == 0) {
                printf("Estudiante no encontrado\n");
            }

        } else if (opcion == 2) {

            for (i = 0; i < total; i++) {
                mostrarInformacionCompleta(estudiantes[i]);
            }

        } else if (opcion == 3) {
            printf("Saliendo...\n");
        } else {
            printf("Opción incorrecta\n");
        }

    } while (opcion != 3);

    return 0;

}
