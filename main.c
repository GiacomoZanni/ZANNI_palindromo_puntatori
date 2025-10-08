#include <stdio.h>

int main(void) {
    char frase[] = "i topi non avevano nipoti";
    int *fine = frase;
    int *inizio= frase;
    while (*fine != '\0') {
        fine++;
    }
    fine--;
    char frasegirata[sizeof(frase)];
    int i = 0;
    while (inizio != fine) {
        frasegirata[i] = *fine;
        fine++;
    }
    printf("%s", frasegirata);

    return 0;
}