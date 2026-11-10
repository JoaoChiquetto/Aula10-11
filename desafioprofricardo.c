//criar um programa que calcule a media de dois alunos
// 1 ana 2 beto

#include <stdio.h>

int main() {
    double ana, beto;

    printf("1. Digite a nota de Ana: ");
    if (scanf("%lf", &ana) != 1) {
        printf("Nota invalida.\n");
        return 1;
    }

    printf("2. Digite a nota de Beto: ");
    if (scanf("%lf", &beto) != 1) {
        printf("Nota invalida.\n");
        return 1;
    }

    double media = (ana + beto) / 2.0;
    printf("Media das duas notas: %.2f\n", media);

    return 0;
}