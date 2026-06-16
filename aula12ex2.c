#include <stdio.h>

int main() {
char nome[30];
int tamanho = 0;

printf("Digite seu nome: ");
scanf("%29s", nome);

for(int i = 0; nome[i] != '\0'; i++) {
if(nome[i] >= 'A' && nome[i] <= 'Z') {
nome[i] += 32;
}
tamanho++;
}
printf("O nome: %s tem %d caracteres\n", nome, tamanho);
printf("Nome invertido: ");

for(int i = tamanho-1; i >= 0; i--) {
printf("%c", nome[i]);
}
return 0;
}