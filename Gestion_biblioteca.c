#include <stdio.h>
#include <string.h>

struct Libro {
    int id;
    char titulo[100];
    char autor[50];
    int anio;
    char estado[15];
};

int registrarLibro(struct Libro libros[], int total) {
    if (total >= 10) {
        printf("No se pueden registrar mas libros.\n");
        return total;
    }

    printf("\nID: ");
    scanf("%d", &libros[total].id);

    printf("Titulo: ");
    scanf(" %[^\n]", libros[total].titulo);

    printf("Autor: ");
    scanf(" %[^\n]", libros[total].autor);

    printf("Año de publicacion: ");
    scanf("%d", &libros[total].anio);

    strcpy(libros[total].estado, "Disponible");

    return total + 1;
}

void mostrarLibros(struct Libro libros[], int total) {
    int i;
    printf("\nID\tTitulo\t\tAutor\t\tAño\tEstado\n");
    for (i = 0; i < total; i++) {
        printf("%d\t%s\t%s\t%d\t%s\n",
               libros[i].id,
               libros[i].titulo,
               libros[i].autor,
               libros[i].anio,
               libros[i].estado);
    }
}

void buscarPorID(struct Libro libros[], int total) {
    int id, i;
    printf("Ingrese ID a buscar: ");
    scanf("%d", &id);

    for (i = 0; i < total; i++) {
        if (libros[i].id == id) {
            printf("\nLibro encontrado:\n");
            printf("Titulo: %s\n", libros[i].titulo);
            printf("Autor: %s\n", libros[i].autor);
            printf("Año: %d\n", libros[i].anio);
            printf("Estado: %s\n", libros[i].estado);
            return;
        }
    }
    printf("Libro no encontrado.\n");
}

void cambiarEstado(struct Libro libros[], int total) {
    int id, i;
    printf("Ingrese ID del libro: ");
    scanf("%d", &id);

    for (i = 0; i < total; i++) {
        if (libros[i].id == id) {
            if (strcmp(libros[i].estado, "Disponible") == 0)
                strcpy(libros[i].estado, "Prestado");
            else
                strcpy(libros[i].estado, "Disponible");

            printf("Estado actualizado.\n");
            return;
        }
    }
    printf("Libro no encontrado.\n");
}

int main() {
    struct Libro libros[10];
    int total = 0;
    int opcion;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Registrar libro\n");
        printf("2. Mostrar libros\n");
        printf("3. Buscar por ID\n");
        printf("4. Cambiar estado\n");
        printf("5. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                total = registrarLibro(libros, total);
                break;
            case 2:
                mostrarLibros(libros, total);
                break;
            case 3:
                buscarPorID(libros, total);
                break;
            case 4:
                cambiarEstado(libros, total);
                break;
            case 5:
                printf("Saliendo...\n");
                break;
            default:
                printf("Opcion invalida.\n");
        }
    } while (opcion != 5);

    return 0;
}
