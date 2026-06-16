#include <stdio.h>
#include <math.h>

int main() {
int x[4], y[4];
float diagonal[2];
float lado [4];

for(int i = 0; i < 4; i++) {
printf("Digite as coordenadas (X e Y) do vértice %d: ", i + 1);
scanf("%d %d", &x[i], &y[i]);
}

lado[0] = sqrt(pow(x[1] - x[0], 2) + pow(y[1] - y[0], 2));
lado[1] = sqrt(pow(x[2] - x[1], 2) + pow(y[2] - y[1], 2));
lado[2] = sqrt(pow(x[3] - x[2], 2) + pow(y[3] - y[2], 2));
lado[3] = sqrt(pow(x[0] - x[3], 2) + pow(y[0] - y[3], 2));

diagonal[0] = sqrt(pow(x[2] - x[0], 2) + pow(y[2] - y[0], 2));
diagonal[1] = sqrt(pow(x[3] - x[1], 2) + pow(y[3] - y[1], 2));

printf("Lados encontrados: %.2f, %.2f, %.2f, %.2f\n", lado[0], lado[1], lado[2], lado[3]);
printf("Diagonais encontradas: %.2f, %.2f\n", diagonal[0], diagonal[1]);

if(lado[0] == lado[1] &&
lado[1] == lado[2] &&
lado[2] == lado[3] &&
diagonal[0] == diagonal[1]) {
printf("A figura é um QUADRADO.");
} else {
printf("A figura não é um QUADRADO");
}
return 0;
 }