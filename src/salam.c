#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    char nama[16];

    if (argc < 2) {
        printf("Penggunaan: %s <nama>\n", argv[0]);
        return 1;
    }

    strcpy(nama, argv[1]);
    printf("Halo, %s\n", nama);
    return 0;
}
