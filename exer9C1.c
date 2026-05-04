#include <stdio.h>



int main() {
    int dia[7];
    int chuva = 0;
    printf("Responda 1 para sim, 0 para não : \n");


    for (int contador = 0; contador < 7; contador++) {
    
    printf("choveu no dia %d?: ", contador + 1);
    scanf("%d" , &dia[contador]);
    if (dia[contador] == 1 )
    {
        chuva++;
    }
    
}
    float resultado = chuva/7.0*100.0;
    printf("Resultado: %.2f%% de dias chuvosos", resultado);

    return 0;
    

    }


   