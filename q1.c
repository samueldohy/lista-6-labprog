#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void ImprimirVetores(int *vx , int *vy , int x);
void ImprimirMatriz(int **mxy , int *vx , int *vy , int x);

int main(int argc ,const char *argv[]){

    if (argc < 2) {
        printf("Uso: %s <dimensao>\n", argv[0]);
        return 1;
    }

    int n , *vetorx , *vetory , **matriz;

    n = atoi(argv[1]);

    vetorx = (int *)malloc(n * sizeof(int));
    vetory = (int *)malloc(n * sizeof(int));

    if (vetorx == NULL || vetory == NULL) {
      printf("Erro ao alocar vetores!\n");
      return 1;
    }


    matriz = (int **)malloc(n * sizeof(int*));
    for (int i = 0 ; i < n ; i++){
        matriz[i] = (int *)malloc(n * sizeof(int));
    }

    ImprimirVetores(vetorx,vetory,n);
    ImprimirMatriz(matriz,vetorx,vetory,n);

    free(vetorx);
    free(vetory);

    for(int i = 0 ; i < n ; i++){
        free(matriz[i]);
    }
    free(matriz);
    
    return 0;
}

void ImprimirVetores(int *vx , int *vy , int x){
    srand(time(NULL));

    for(int i = 0 ; i < x ; i++){
        vx[i] = rand () % x;
        vy[i] = rand () % x;
    }

    printf("O vetor X\n");
    for(int i = 0 ; i < x ; i++){
        printf(" %d",vx[i]);
    }

     printf("\nO vetor Y\n");
    for(int i = 0 ; i < x ; i++){
        printf(" %d",vy[i]);
    }
}

void ImprimirMatriz(int **mxy , int *vx , int *vy , int x){

    for (int i = 0 ; i < x ; i++){
        for(int j = 0 ; j < x ; j++){
           mxy[i][j] = 0;
        }
    }

    for (int i = 0 ; i < x ; i++){
        mxy[vx[i]][vy[i]]++;
    }

    printf("\n\nA matriz gerada foi: \n");
    for (int i = 0 ; i < x ; i++){
        for(int j = 0 ; j < x ; j++){
            printf(" %d",mxy[i][j]);
        }
      printf(" \n");
    }
}