#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

void Gerarvetores(int *v1 , int *v2 , int x);
void ImprimirVetores(int *v1 , int *v2 , int x);
float ErroMedio(int *v1 , int *v2 , int x);
float ErroAbsoluto(int *v1 , int *v2 , int x);

int main (int argc , char *argv[]){
    if (argc < 2){
      printf("Uso: %s <argumento>\n", argv[0]);
      return 1;
    }

    int n, *vetor1 , *vetor2;

    n = atoi(argv[1]);

    vetor1 = (int*)malloc( n * sizeof(int));
    vetor2 = (int*)malloc( n * sizeof(int));

    Gerarvetores(vetor1,vetor2,n);
    ImprimirVetores(vetor1,vetor2,n);
    float resultadoEM = ErroMedio(vetor1,vetor2,n);
    float resultadoEA = ErroAbsoluto(vetor1,vetor2,n);

    printf("\nO MSE DESSES VETORES É : %.2f\n",resultadoEM);
    printf("\nO MAE DESSES VETORES É : %.2f\n",resultadoEA);

    free(vetor1);
    free(vetor2);

    return 0;

}

void Gerarvetores(int *v1 , int *v2 , int x){

  srand(time(NULL));

  for (int i = 0 ; i < x ; i++){
    v1[i] = rand () % 11;
    v2[i] = rand () % 11;
  }
}

void ImprimirVetores(int *v1 , int *v2 , int x){
    printf("VETOR A : \n");
    for (int i = 0 ; i < x ; i++){
        printf(" %d",v1[i]);
    }

    printf("\nVETOR B : \n");
    for (int i = 0 ; i < x ; i++){
        printf(" %d",v2[i]);
    }
}

float ErroMedio(int *v1 , int *v2 , int x){
    float resu = 0 , soma = 0 ;
    for (int i = 0 ; i < x ; i++){
      soma += pow(v1[i] - v2[i], 2);
    }

    resu = soma / x ;

    return resu;
}

float ErroAbsoluto(int *v1 , int *v2 , int x){
    float resu = 0 , soma = 0;

    for (int i = 0 ; i < x ; i++){
        soma += fabsf(v1[i] - v2[i]);
    }

    resu = soma / x ;

    return resu;
}