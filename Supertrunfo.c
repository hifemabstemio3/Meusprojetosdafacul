#include<stdio.h>

int main (){
    char estado1;
    char codigo1[3];
    char nome_cidade1[50];
    int populacao1;
    double pib1, area_km1;
    int pontos_turisticos1; 

    printf("Vamos iniciar a carta 1!\n");
    printf("Insira o estado de A a H: \n");
    scanf(" %s", estado1);
    printf("Insira agora o código da carta, de acordo com o estado:\n");
    scanf(" %s", codigo1);
    printf("Qual nome da cidade desta carta?\n");
    scanf(" %s", nome_cidade1);
    printf("Qual a população desta cidade?\n");
    scanf("%d",&populacao1);
    printf("Insira agora o PIB relacionado à cidade:\n");
    scanf("%lf",&pib1);
    printf("Qual a área da cidade, em km²?\n");
    scanf("%lf", &area_km1);
    printf("Quantos pontos turísticos possui esta cidade?\n");
    scanf("%d",&pontos_turisticos1);

    printf("Carta 1\n");
    printf("Estado: %s\n", estado1);
    printf("Código da Carta: %s\n", codigo1);
    printf("Cidade: %s\n", nome_cidade1);
    printf("População: %d\n", populacao1);
    printf("PIB: %lf\n", pib1);
    printf("Área: %lf\n", area_km1);
    printf("Pontos turísticos: %d\n", pontos_turisticos1);

    return 0;



}
