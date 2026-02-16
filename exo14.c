#include <stdio.h>
int main(){
    int i,j,N,cpt=0, total=0;
    do{
        printf("saisissez un nombre positif");
        scanf("%d", &N);
    }while(N<=0);
    for(i=2;i<=N;i++){
           cpt=0;

        for(j=1;j<=N;j++){
            if(i % j==0){
            cpt++;
        }
    }

    if(cpt==2){
            total++;
    }
    }
        printf("le nombre de nombre premier est %d ",total,N);
    return 0;}
