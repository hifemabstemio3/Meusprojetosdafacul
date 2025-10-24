#include<stdio.h>

int main (){
    char estado[1];
    char codigo[3];
    char nome_cidade[50];
    int populacao;
    double pib, area_km;
    int pontos_turisticos; 

    printf("Vamos iniciar a carta 1!\n");
    printf("Insira o estado de A a H: \n");
    scanf(" %s", estado);
    printf("Insira agora o código da carta, de acordo com o estado:\n");
    scanf(" %s", codigo);
    printf("Qual nome da cidade desta carta?\n");
    scanf(" %s", nome_cidade);
    printf("Qual a população desta cidade?\n");
    scanf("%d",&populacao);
    printf("Insira agora o PIB relacionado à cidade:\n");
    scanf("%lf",&pib);
    printf("Qual a área da cidade, em km²?\n");
    scanf("%lf", &area_km);
    printf("Quantos pontos turísticos possui esta cidade?\n");
    scanf("%d",&pontos_turisticos);

    printf("Carta 1\n");
    printf("Estado: %s\n", estado);
    printf("Código da Carta: %s\n", codigo);
    printf("Cidade: %s\n", nome_cidade);
    printf("População: %d\n", populacao);
    printf("PIB: %lf\n", pib);
    printf("Área: %lf\n", area_km);
    printf("Pontos turísticos: %d\n", pontos_turisticos);

    return 0;



}