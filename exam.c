#include <stdio.h>
int main(void){
    int n=0,contador=0,s=0,nf=0,m=0,par=0;
    int impar=0,mayor=0,inv=0,ganador=0;
    do{
        scanf("%d", &n);
        if(n<0){
            break;
        }
        contador++;
        s+=n;
        nf=n+(m*10);
            if(n%2==0){
                par++;
            }
            else {
                impar++;
            }
            if(mayor<n){
                mayor=n;
            }
        inv=n+(inv*10);
        if(nf==inv){
            ganador=1;
        }
        ganador=0;
    }
    while(n>0);
    if(ganador==1){
        printf("tiene %d cifras que suman %d, con %d pares y %d imapres."
                "La cifra mas grande es %d, al reves se lee %d y es ganador\n",contador,s,par,impar,mayor,inv);
    }
    else{
        printf("tiene %d cifras que suman %d, con %d pares y %d imapres."
                "La cifra mas grande es %d, al reves se lee %d y no es ganador\n",contador,s,par,impar,mayor,inv);
    }
}
