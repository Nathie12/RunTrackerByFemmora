#include <stdio.h>
#include <string.h>

struct Lari {
    char tanggal[15];
    float jarak;
};

struct Lari data[20];
int jumlah = 0;

void tambahData() {
    int i;

    printf("\nBerapa data yang ingin ditambahkan? ");
    scanf("%d", &i);

    for (int j = 0; j < i; j++) {
        printf("\nData ke-%d\n", jumlah + 1);

        printf("Tanggal: ");
        scanf("%s", data[jumlah].tanggal);

        printf("Jarak (km): ");
        scanf("%f", &data[jumlah].jarak);

        jumlah++;
    }
}

void tampilData() {
    if (jumlah == 0) {
        printf("\nBelum ada data.\n");
        return;
    }

    printf("\n=== DATA LARI ===\n");

    for (int i = 0; i < jumlah; i++) {
        printf("%d. %s - %.2f km\n",
               i + 1,
               data[i].tanggal,
               data[i].jarak);
    }
}

int main() {
    int pilih;

    do {
        printf("\n====================\n");
        printf("   RUNNING TRACKER  \n");
        printf("====================\n");
        printf("1. Tambah data\n");
        printf("2. Lihat data\n");
        printf("0. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilih);

        switch (pilih) {   
            case 1:
                tambahData();
                break;
            case 2:
                tampilData();
                break;
            case 0:
                printf("\nKeluar dari program.\n");
                break;
            default:
                printf("\nPilihan tidak valid.\n");
        }

    } while (pilih != 0);

    return 0;
}