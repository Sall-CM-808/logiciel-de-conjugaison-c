#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <String.h>
#include <ctype.h>
#include "fonctions.h"
#include <conio.h>
#define MAX_LENGTH 50

int main()
{

    char verbe[50];
    char ligneFichier[50];
    SetConsoleCP(1252);
    SetConsoleOutputCP(1252);
    system("cls");
    HANDLE couleur;
    couleur = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(couleur, FOREGROUND_GREEN);
    SetConsoleTextAttribute(couleur, FOREGROUND_BLUE | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
menu:
    Menu();
    char rep[5];
    int option;
    posiCursor(25,22);
    printf("Saisir une option entre [1,2,3] : ");
    scanf("%d",&option);

    switch(option)
    {
    case 1:
        goto saisirVerbe ;
        break;
    case 2:
        system("cls");
        ajouter_verbe();
        break;
    case 3:
        exit(0);
        break;
    default:
        goto menu;
    }
saisirVerbe :
    system("cls");
    posiCursor(25,15);
    printf("Saisir un verbe: ");
    scanf("%s",&verbe);
    system("cls");

    if (verbeExiste(verbe) == 1 )
    {
        afficheVerbe(verbe);
        posiCursor(1,22);
        system("pause");
        system("cls");
        goto menu;
    }
    else
    {
        posiCursor(15,15);
        printf("le verbe n'existe pas dans notre base de donnée, Voulez vous l'ajouter yes/no : ");
        scanf("%s",&rep);
        if(strcmp(rep,"yes")==0)
        {
            system("cls");
            ajouter_verbe();
        }

        else if(strcmp(rep,"no")==0)
        {
            system("cls");
            goto menu;
        }



    }

    getchar();
    fclose(verbeExiste(verbe));
    getch();

    free(radical);
    free(terminaisons);
    free(auxiliaire);
    return 0;
}

