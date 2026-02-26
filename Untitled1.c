#include <stdio.h>

int main() {
    int N, i, j, compteur = 0, premier;

    printf("Entrer un entier positif N : ");
    scanf("%d", &N);

    for(i = 2; i <= N; i++) {
        premier = 1;

        for(j = 2; j < i; j++) {
            if(i % j == 0) {
                premier = 0;
                break;
            }
        }

        if(premier == 1) {
            compteur++;
        }
        else {
        printf("Aucun nombre premier trouve !");
    }

    printf("Il y a %d nombres premiers entre 1 et %d", compteur, N);

    return 0;
}
