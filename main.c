#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

float media(float n1, float n2, float n3){

return (n1 + n2 + n3)/3;
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    char nome[50];
    int idade;
    float nota1;
    float nota2;
    float nota3;
    float resultado;

        printf("Escreva seu nome: ");
        scanf(" %s", &nome);

        printf("Digite sua idade: ");
        scanf("%d", &idade);

        printf("Digite a nota da primeira prova: ");
        scanf("%f", &nota1);

        printf("Digite a nota da segunda prova: ");
        scanf("%f", &nota2);

        printf("Digite a nota da terceira prova: ");
        scanf("%f", &nota3);

    resultado = media(nota1, nota2, nota3);

        if (resultado >= 9){
        printf("%s, a média da sua nota foi de: %.2f, você foi aprovado com excelente desempenho!\n", nome, resultado);
        } else if (resultado >= 7){
            printf("%s, a média da sua nota foi de: %.2f, você foi aprovado!\n");
        } else{
            printf("%s, a média da sua nota foi de: %.2f, você foi reprovado!\n");
        }

    return 0;
}