#include <stdio.h>
#include <ctype.h>
#include <string.h>

int contiene_solo_letras(const char *cadena) {
    for (int i = 0; cadena[i] != '\0'; i++) {
        if (!isalpha(cadena[i])) {
            return 0;
        }
    }
    return 1;
}

void convertir_a_mayusculas(char *cadena) {
    for (int i = 0; cadena[i] != '\0'; i++) {
        cadena[i] = toupper(cadena[i]);
    }
}

int main() {
    char nombres[50];
    char apellido_paterno[50];
    char apellido_materno[50];
    int edad;
    char curp[19];
    char rfc[13];

    printf("Ingrese su nombre: ");
    fgets(nombres, sizeof(nombres), stdin);
    nombres[strcspn(nombres, "\n")] = '\0';

    printf("Ingrese su apellido paterno: ");
    fgets(apellido_paterno, sizeof(apellido_paterno), stdin);
    apellido_paterno[strcspn(apellido_paterno, "\n")] = '\0';

    printf("Ingrese su apellido materno: ");
    fgets(apellido_materno, sizeof(apellido_materno), stdin);
    apellido_materno[strcspn(apellido_materno, "\n")] = '\0';

    printf("Ingrese su edad: ");
    scanf("%d", &edad);

    printf("Ingrese su CURP: ");
    scanf("%s", curp);

    printf("Ingrese su RFC: ");
    scanf("%s", rfc);
    convertir_a_mayusculas(nombres);
    convertir_a_mayusculas(apellido_paterno);
    convertir_a_mayusculas(apellido_materno);

    printf("\nDatos del cliente:\n");
    printf("Nombre(s): %s\n", nombres);
    printf("Apellido paterno: %s\n", apellido_paterno);
    printf("Apellido materno: %s\n", apellido_materno);
    printf("Edad: %d\n", edad);
    printf("CURP: %s\n", curp);
    printf("RFC: %s\n", rfc);

    return 0;
}