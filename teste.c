#include<stdio.h>

int main(){

    //Algoritimo para converter kilometros em milhas

double kilometros, milhas;
char respostas;

    //bloco do 

do
{
    /* code */
printf("Digite o valor em(KM): ");
scanf("%lf", &kilometros);

milhas = kilometros * 1,6;
printf("o valor em milhas é: %.2f\n", milhas);


printf("Deseja repetir (s/n)?", milhas);
        scanf(" %c", &respostas);





} while (respostas == 's');
    //bloco while


return 0;

}

