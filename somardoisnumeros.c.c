#include<stdlib.h>
#include<stdio.h>
int main(){
    int n1;
    int n2;
    int soma;
    printf("Bem vindo a soma de dois numeros com C\n");
    printf("Digite o primeiro numero: ");
    scanf("%d",&n1);
    printf("Digite o segundo numero: ");
    scanf("%d",&n2);
    soma = n1 + n2;
    printf("Sua soma deu: %d",soma);
    return 0;
}
