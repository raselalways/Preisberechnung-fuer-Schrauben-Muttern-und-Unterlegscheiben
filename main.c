#include <stdio.h>
#include <stdlib.h>

int main()
{
    int auswahl;
    int stueck;
    int gesamtpreis= auswahl * stueck;

    printf("========Wilkommen im Bauhaus=========\n");
    printf("1. Schraube\n");
    printf("2. Mutter\n");
    printf("3. Unterlegscheibe\n");
    printf("4. Beenden\n");



    do{
     printf("Bitte Artikel auswaehlen:");
        scanf("%d", &auswahl);

    if (auswahl < 1 || auswahl > 4) {
    printf("Ungueltige Zahl!!\n");
    continue;
}

     if (auswahl == 4) {
            printf("Programm beendet.\n");
            break;

        }
    printf("wie Viel stueck: ");
        scanf("%d", &stueck);
    switch (auswahl){
    case 1:
    printf("Gesamtpreis ist: %d Cent\n", 7*stueck);
    printf("---------Danke fuer Ihren Einkauf----------\n");
    break;
    case 2:
    printf("Gesamtpreis ist: %d Cent \n", 4*stueck);
    printf("---------Danke fuer Ihren Einkauf----------\n");
    break;
    case 3:
    printf("Gesamtpreis ist: %d Cent \n", 2*stueck);
    printf("---------Vielen Dank fuer Ihren Einkauf----------\n");
    break;

    }
    }while(auswahl !=4);



    return 0;


}
