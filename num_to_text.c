#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void rakamlar(int sayi, int tur){
    switch(sayi){
        case 1:
            if(tur == 1){
                printf("On");
            }
            else{
                printf("Bir");
            }
            break;

        case 2:
            if(tur == 1){
                printf("Yirmi");
            }
            else{
                printf("Iki");
            }
            break;

        case 3:
            if(tur == 1){
                printf("Otuz");
            }
            else{
                printf("Uc");
            }
            break;

        case 4:
            if(tur == 1){
                printf("Kirk");
            }
            else{
                printf("Dort");
            }
            break;

        case 5:
            if(tur == 1){
                printf("Elli");
            }
            else{
                printf("Bes");
            }
            break;

        case 6:
            if(tur == 1){
                printf("Altmis");
            }
            else{
                printf("Alti");
            }
            break;

        case 7:
            if(tur == 1){
                printf("Yetmis");
            }
            else{
                printf("Yedi");
            }
            break;

        case 8:
            if(tur == 1){
                printf("Seksen");
            }
            else{
                printf("Sekiz");
            }
            break;

        case 9:
            if(tur == 1){
                printf("Doksan");
            }
            else{
                printf("Dokuz");
            }
            break;
    }
}

void to_text(double b, int temp, int tur){

    for (int i = 0; i<=b; i++){
        rakamlar(temp%10,tur);
        printf(" ");

        if(tur == 2){
            printf("Yuz ");
        }

        temp/=10;
        tur--;
    }
}

int main()
{
    int sayi = 0;

    printf("3 basamakli sayi giriniz: \n");
    scanf("%d", &sayi);

    double b = log10(sayi);
    int temp = 0;
    int tur = 0;

    if(b<2 && b>=1) tur = 1;
    else if(b<1);
    else tur = 2;

    while(sayi > 0){
        temp = temp*10 + sayi%10;
        sayi/=10;
    }

    to_text(b, temp, tur);

    return 0;
}
