#include <stdio.h>
#include <stdlib.h>
int main() {
    char *msg = "HELLO";
    for (int i = 0; i < 5; i++) {
        printf("%c", msg[rand() % 5]);
    }
    printf("\nSystem unstable.\n");
    return 0;
}
