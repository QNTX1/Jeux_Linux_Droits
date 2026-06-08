#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Effectif UID: %d\n", geteuid());
    printf("FLAG{su1d_m4st3r}\n");
    return 0;
}
