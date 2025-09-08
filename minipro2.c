#include<stdio.h>
int main (){
    char t[4]={'s','a','r','a'},caractere;
    char tab[4];
    int i , j;
    printf("----");
    printf("donner  un caractere:");
    scanf("%c",caractere);
    for(i=0;i<=4;i++){
        for(j=0;j<=4;j++){
        if(caractere==t[i]){
            tab[j]==caractere;
            printf("le caracter est jst:%c",tab[j]);
            printf("\n");
        }
    }
    return 0 ;
}
}