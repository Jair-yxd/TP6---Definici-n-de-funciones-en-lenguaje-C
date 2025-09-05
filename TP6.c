#include <stdio.h>
#include <math.h>


float areaRect(float base, float altura);
float perimetroRect(float base, float altura);
float diagonalRect(float base, float altura);

float areaCirc(float radio);
float perimetroCirc(float radio);

void mostrarResultados(float area, float perimetro, float diagonal, int tipo);

int main() {
    int tipoFigura;
    float area = 0, perimetro = 0, diagonal = 0;

    do {
        printf("Elegí una figura para calcular (1 = Rectángulo | 2 = Círculo): ");
        scanf("%d", &tipoFigura);

        if (tipoFigura != 1 && tipoFigura != 2) {
            printf("Opción inválida. Probá de nuevo.\n");
        }
    } while (tipoFigura != 1 && tipoFigura != 2);

    if (tipoFigura == 1) {
       
        float base, altura;

        printf("\n-- Rectángulo seleccionado --\n");
        printf("Ingresá la base: ");
        scanf("%f", &base);
        printf("Ingresá la altura: ");
        scanf("%f", &altura);

        area = areaRect(base, altura);
        perimetro = perimetroRect(base, altura);
        diagonal = diagonalRect(base, altura);

        mostrarResultados(area, perimetro, diagonal, tipoFigura);

    } else {
       
        float radio;

        printf("\n-- Círculo seleccionado --\n");
        printf("Ingresá el radio: ");
        scanf("%f", &radio);

        area = areaCirc(radio);
        perimetro = perimetroCirc(radio);

        mostrarResultados(area, perimetro, 0, tipoFigura);
    }

    return 0;
}


float areaRect(float base, float altura) {
    return base * altura;
}


float perimetroRect(float base, float altura) {
    return 2 * (base + altura);
}


float diagonalRect(float base, float altura) {
    return sqrt(base * base + altura * altura);
}


float areaCirc(float radio) {
    return M_PI * radio * radio;
}


float perimetroCirc(float radio) {
    return 2 * M_PI * radio;
}


void mostrarResultados(float area, float perimetro, float diagonal, int tipo) {
    printf("\n--- Resultados ---\n");

    if (tipo == 1) {
        printf("Área del rectángulo: %.2f\n", area);
        printf("Perímetro del rectángulo: %.2f\n", perimetro);
        printf("Diagonal del rectángulo: %.2f\n", diagonal);
    } else {
        printf("Área del círculo: %.2f\n", area);
        printf("Perímetro del círculo: %.2f\n", perimetro);
    }
}