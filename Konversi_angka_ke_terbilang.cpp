#include <stdio.h>

const char *satuan[] = {"", "satu", "dua", "tiga", "empat", "lima",
                        "enam", "tujuh", "delapan", "sembilan"};
const char *belasan[] = {"sepuluh", "sebelas", "dua belas", "tiga belas",
                         "empat belas", "lima belas", "enam belas",
                         "tujuh belas", "delapan belas", "sembilan belas"};
const char *puluhan[] = {"", "", "dua puluh", "tiga puluh", "empat puluh",
                         "lima puluh", "enam puluh", "tujuh puluh",
                         "delapan puluh", "sembilan puluh"};

void bilang(int n) {
    if (n == 0) {
        printf("nol");
        return;
    }
    if (n >= 1000) {
        bilang(n / 1000);
        printf(" ribu ");
        bilang(n % 1000);
    }
    else if (n >= 100) {
        printf("%s ", satuan[n / 100]);
        printf("ratus ");
        bilang(n % 100);
    }
    else if (n >= 20) {
        printf("%s ", puluhan[n / 10]);
        bilang(n % 10);
    }
    else if (n >= 10) {
        printf("%s ", belasan[n - 10]);
    }
    else {
        printf("%s", satuan[n]);
    }
}

int main()
{
    int angka;

    printf("Masukkan angka (1-9999): ");
    scanf("%d", &angka);

    if (angka < 1 || angka > 9999) {
        printf("Angka di luar jangkauan!\n");
        return 1;
    }

    printf("\n%d = ", angka);
    bilang(angka);
    printf("\n");

    return 0;
}