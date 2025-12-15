#include <stdio.h>
#include <string.h>

struct Libro {
    int id;
    char titulo[100];
    char autor[50];
    int anio;
    char estado[15];
};

int main() {
    struct Libro libros[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("\nLibro %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &libros[i].id);

        printf("Titulo: ");
        scanf(" %[^\n]", libros[i].titulo);

        printf("Autor: ");
        scanf(" %[^\n]", libros[i].autor);

        printf("Año de publicacion: ");
        scanf("%d", &libros[i].anio);

        strcpy(libros[i].estado, "Disponible");
    }

    printf("\n--- LISTA DE LIBROS ---\n");
    printf("ID\tTitulo\t\tAutor\t\tAño\tEstado\n");

    for (i = 0; i < 3; i++) {
        printf("%d\t%s\t%s\t%d\t%s\n",
               libros[i].id,
               libros[i].titulo,
               libros[i].autor,
               libros[i].anio,
               libros[i].estado);
    }

    return 0;
}
