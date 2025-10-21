#include <stdio.h>

int main () {
    // contoh variabel
    int jawaban = 27;
    int tebakan;
    int jumlah_coba = 0;

    printf("selamat datang di tebak angka\n");
    printf("coba tebak angkanya dari 1 sampai 30\n");

    //contoh perulangan
    while (1) {

    printf("Masukan angka: ");
    scanf("%d", &tebakan);
    jumlah_coba++;

    //contoh percabangan
    if (tebakan < jawaban) {
        printf("terlalu kecil bang\n");
    } else if (tebakan > jawaban) {
        printf("kebesaran bang\n");
    } else { 
        printf("selamat bang jawaban lu bener dalam %d kali percobaan\n", jumlah_coba);
        break; //buat keluar dari while (perulangan)
        }
    }
    return 0;

}