#include <iostream>

void read_stdin(char buff[]) {
    int znak;

    for (int i = 0; (znak = getchar()) != '\n'; buff[++i] = 0) {
        buff[i] = znak;
    }
}

void del_white_znaki(char buff[], int* i) {
    while (buff[*i] == ' ' || buff[*i] == '\t' || buff[*i] == '\n') {
        (*i)++;
    }
}

int czy_znak_specjalny(char znak) {
    if (znak == '!' || znak == '@' || znak == '#' || znak == '$' || znak == '%' || znak == '^' || znak == '&' || znak == '*' || znak == '(' || znak == ')') {
        return 1;
    }
    else {
        return 0;
    }
}

int czy_duza(char znak) {
    if (znak >= 65 && znak <= 90) {
        return 1;
    }
    else {
        return 0;
    }
}

int czy_mala(char znak) {
    if (znak >= 97 && znak <= 122) {
        return 1;
    }
    else {
        return 0;
    }
}

int znak_count(char buff[]) {
    int znaki = 0;

    for (int i = 0; i < 20; i++) {
        if (buff[i] >= 33 && buff[i] <= 125) {
            znaki++;
        }
    }
    return znaki;
}


int main()
{
    char buffer[20];
    int duze = 0;
    int male = 0;
    int spec = 0;
    int znaki = 0;
    read_stdin(buffer);

    for (int i = 0; i < 20; i++) {

        del_white_znaki(buffer, &i);

        if (czy_znak_specjalny(buffer[i]) == 1) {
            spec++;
        }
        else if (czy_duza(buffer[i]) == 1) {
            duze++;
        }
        else if (czy_mala(buffer[i]) == 1) {
            male++;
        }
    }

    znaki = znak_count(buffer);

    if (spec >= 1 && duze >= 1 && male >= 1 && znaki >= 8) {
        printf("Haslo spelnia warunki \n");
    }
    else {
        printf("Haslo nie spelnia warunkow \n");
    }

}
