#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das cartas
// Nível Mestre: Batalha de Cartas
// Objetivo: Comparar as duas cartas atributo por atributo e calcular o Super Poder de cada carta.

int main() {
  // Área para definição das variáveis para armazenar as propriedades das cidades

  //Declaração das variáveis da  Carta1

  char estado1[5];
  char codigo1[10];
  char cidade1[20];
  unsigned long int população1;
  float area1;
  float pib1;
  int pontos_turisticos1;
  float densidade_populacional1;
  float pib_per_capita1;
  float super_poder1;

  // Área para entrada de dados Carta 1

  printf("---CARTA 1---\n");

  printf("Estado: ");
  scanf(" %s", estado1);

  printf("Código: ");
  scanf(" %s", codigo1);

  printf("Cidade: ");
  scanf(" %s", cidade1);

  printf("População: ");
  scanf(" %lu", &população1);

  printf("Área: ");
  scanf(" %f", &area1);

  printf("Pib: ");
  scanf(" %f", &pib1);

  printf("Pontos Turisticos: ");
  scanf(" %d", &pontos_turisticos1);

  // Calcular a densidade populacional da Carta1: Usando operador aritimético de divisão com conversão explicita
  densidade_populacional1 = (float) população1 / area1;
  // Calcular o PIB per capita da Carta1: com operador aritimético de divisão com conversão explicita
  pib_per_capita1 = (float) pib1 / população1;
  // Calcular o Super Poder da Carta1: somando todos os atributos numéricos e o inverso da densidade populacional
  super_poder1 = (float) população1 + area1 + pib1 + (float) pontos_turisticos1 + pib_per_capita1 + (1 / densidade_populacional1);


  // Área para exibição dos dados da cidade
  //Imprime os dados da Carta 1 utilizando printf

  printf("Estado: %s\n", estado1);
  printf("Código: %s\n", codigo1);
  printf("Cidade: %s\n", cidade1);
  printf("População: %lu\n", população1);
  printf("Área: %.2f Km²\n", area1);
  printf("Pib: %.2f\n", pib1);
  printf("Pontos Turisticos: %d\n", pontos_turisticos1);

  // Área para definição das variáveis para armazenar as propriedades das cidades
  printf("Densidade Populacional: %.2f Hab/Km²\n", densidade_populacional1);
  printf("PIB per Capita: %.2f\n", pib_per_capita1);
  printf("Super Poder: %.2f\n", super_poder1);

  // Declaração das variáveis da Carta2

  char estado2[5];
  char codigo2[10];
  char cidade2[20];
  unsigned long int população2;
  float area2;
  float pib2;
  int pontos_turisticos2;
  float densidade_populacional2;
  float pib_per_capita2;
  float super_poder2;

 // Área para entrada e saida de dados Carta 2

  printf("---CARTA 2---\n");

  printf("Estado: ");
  scanf(" %s", estado2);

  printf("Código: ");
  scanf(" %s", codigo2);

  printf("Cidade: ");
  scanf(" %s", cidade2);

  printf("População: ");
  scanf(" %lu", &população2);

  printf("Área: ");
  scanf(" %f", &area2);

  printf("Pib: ");
  scanf(" %f", &pib2);

  printf("Pontos turisticos: ");
  scanf(" %d", &pontos_turisticos2);

  // Calcular a densidade populacional da Carta2: Usando operador aritimético de divisão com conversão explicita
  densidade_populacional2 = (float) população2 / area2;
  // Calcular o PIB per capita da Carta2: com operador aritimético de divisão com conversão explicita
  pib_per_capita2 = (float) pib2 / população2;
  // Calcular o Super Poder da Carta2: somando todos os atributos numéricos e o inverso da densidade populacional
  super_poder2 = (float) população2 + area2 + pib2 + (float) pontos_turisticos2 + pib_per_capita2 + (1 / densidade_populacional2);


 // Área para exibição dos dados da cidade
 //Imprime os dados da Carta 2 utilizando printf

  printf("Estado: %s\n", estado2);
  printf("Código: %s\n", codigo2);
  printf("Cidade: %s\n", cidade2);
  printf("População: %lu\n", população2);
  printf("Área: %.2f Km²\n", area2);
  printf("Pib: %.2f\n", pib2);
  printf("Pontos Turisticos: %d\n", pontos_turisticos2);

  // Área para definição das variáveis para armazenar as propriedades das cidades
  printf("Densidade Populacional: %.2f Hab/Km²\n", densidade_populacional2);
  printf("PIB per Capita: %.2f\n", pib_per_capita2);
  printf("Super Poder: %.2f\n", super_poder2);

  // Área para comparação das cartas
  // 1 significa que a Carta 1 venceu e 0 significa que a Carta 2 venceu
  // Na densidade populacional vence a carta com o menor valor

  int resultado_população = população1 > população2;
  int resultado_area = area1 > area2;
  int resultado_pib = pib1 > pib2;
  int resultado_pontos_turisticos = pontos_turisticos1 > pontos_turisticos2;
  int resultado_densidade_populacional = densidade_populacional1 < densidade_populacional2;
  int resultado_pib_per_capita = pib_per_capita1 > pib_per_capita2;
  int resultado_super_poder = super_poder1 > super_poder2;

  printf("---COMPARAÇÃO DE CARTAS---\n");
  printf("População: Carta %d venceu (%d)\n", resultado_população ? 1 : 2, resultado_população);
  printf("Área: Carta %d venceu (%d)\n", resultado_area ? 1 : 2, resultado_area);
  printf("PIB: Carta %d venceu (%d)\n", resultado_pib ? 1 : 2, resultado_pib);
  printf("Pontos Turisticos: Carta %d venceu (%d)\n", resultado_pontos_turisticos ? 1 : 2, resultado_pontos_turisticos);
  printf("Densidade Populacional: Carta %d venceu (%d)\n", resultado_densidade_populacional ? 1 : 2, resultado_densidade_populacional);
  printf("PIB per Capita: Carta %d venceu (%d)\n", resultado_pib_per_capita ? 1 : 2, resultado_pib_per_capita);
  printf("Super Poder: Carta %d venceu (%d)\n", resultado_super_poder ? 1 : 2, resultado_super_poder);

return 0;
}
