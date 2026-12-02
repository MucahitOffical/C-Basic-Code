#include <stdio.h>
#include <stdlib.h>

double f(double x) {
    return x*x*x*x + 3*x*x + 4*x + 15;
}

int main()
{
    int sayi, sayi2, yedek = 0;
    int bolum;

    double dx, alan = 0;
    double x1, x2;

    printf("Kacla kac arasi: \n");
    scanf("%d %d", &sayi, &sayi2);

    if (sayi == sayi2) {
        printf("Sayilar esit olamaz.");
        return 1;
    }

    if (sayi > sayi2) {
        yedek = sayi2;
        sayi2 = sayi;
        sayi = yedek;
    }

    printf("Kac aralik olsun: \n");
    scanf("%d", &bolum);

    if (bolum <= 0) {
        printf("Aralik sayisi pozitif olmali.");
        return 1;
    }

    double aralik = (double)(sayi2 - sayi) / bolum;

    for (int i = 0; i < bolum; i++) {

        x1 = sayi + i * aralik;
        x2 = x1 + aralik;

        if (f(x1) < f(x2)) {
            alan += f(x1) * aralik;
        }
        else {
            alan += f(x2) * aralik;
        }
    }

    printf("Fonksiyon ciktisi: %.2f\n", alan);

    return 0;
}
