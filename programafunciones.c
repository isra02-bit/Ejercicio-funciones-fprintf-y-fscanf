 #include <stdio.h>
#include <string.h>

typedef struct {
    char nombre[50];
    int edad;
} Persona;


void imprimirPersonaArchivo(FILE *archivo, Persona *p) {
   
    fprintf(archivo, "Nombre: %s\n", p->nombre);
    fprintf(archivo, "Edad: %d\n\n", p->edad);
}

int main() {
    Persona personas[2];
    FILE *archivo;

    archivo = fopen("personas.txt", "w");
    if (archivo == NULL) {
        printf("Error al abrir el archivo\n");
        return 1;
    }

    for (int i = 0; i < 2; i++) {
        printf("Ingrese el nombre de la persona %d: ", i + 1);
       
        fscanf(stdin, " %[^\n]", personas[i].nombre);

        printf("Ingrese la edad de la persona %d: ", i + 1);
        fscanf(stdin, "%d", &personas[i].edad);
        
       
        getchar(); 
        printf("\n");
    }

    for (int i = 0; i < 2; i++) {
        imprimirPersonaArchivo(archivo, &personas[i]);
    }

    fclose(archivo);

    printf("Archivo personas.txt creado correctamente.\n");
    return 0;
} 