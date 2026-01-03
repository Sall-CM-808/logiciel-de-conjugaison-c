#ifndef FONCTIONS_H_INCLUDED
#define FONCTIONS_H_INCLUDED
#define MAX_LENGTH 50

void posiCursor(int x, int y)
{
    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD position = {(SHORT)x, (SHORT)y};
    SetConsoleCursorPosition(console, position);

}
void Menu()
{
    HANDLE couleur;
    couleur = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(couleur, FOREGROUND_GREEN);
    SetConsoleTextAttribute(couleur, FOREGROUND_BLUE | FOREGROUND_GREEN | FOREGROUND_INTENSITY);

    posiCursor(40,1);
    printf("BIENVENUE DANS NOTRE LOGICIEL DE CONJUGAISON.");
    for(int i = 25; i <= 100; i++)
    {
        posiCursor(i,2);
        printf("_");

        posiCursor(i,20);
        printf("_");
        if((i == 25) || (i == 100))
        {
            for (int j = 3 ; j <= 20; j++)
            {
                posiCursor(25, j);
                printf("|");
            }

            for (int j = 3 ; j <= 20; j++)
            {
                posiCursor(100, j);
                printf("|");
            }
        }

    }
    posiCursor(60,6);
    printf("MENU:");
    posiCursor(50,10);
    printf("[1] Conjuguer un verbe.\n");
    posiCursor(50,12);
    printf("[2] Ajouter un verbe dans la base de donnée.\n");
    posiCursor(50,14);
    printf("[3] Quitter.\n");
}

int verbeExiste(char verbe[])
{
    FILE *fichier = fopen("verbes_1er_groupe.txt", "r");
    char ligne[50];
    char essai[69];
    while(fscanf(fichier, "%s", ligne) != EOF)
    {
        if(strcmp(ligne, verbe) == 0)
        {
            fclose(fichier);
            return 1;
        }

    }
}

char** auxiliaire(char temps[])
{
    char** auxiliaire = (char*)calloc(6, sizeof(char*));
    if (strcmp(temps, "passeCompose") == 0)
    {
        auxiliaire = (char*[])
        {"ai","as","a","avons","avez","ont"
        };
        return auxiliaire;
    }
    else if(strcmp(temps, "plusQueParfait") == 0)
    {
        auxiliaire = (char*[])
        {"avais","avais","avait","avions","aviez","avaient"
        };
        return auxiliaire;
    }
    else if(strcmp(temps, "passeAnterieur") == 0)
    {
        auxiliaire =(char*[])
        {"eus","eus","eut","eûmes","eûtes","eurent"
        };
        return auxiliaire;
    }
    else if(strcmp(temps, "futurAnterieur") == 0)
    {
        auxiliaire =(char*[])
        {"aurai","auras","aura","aurons","aurez","auront"
        };
        return auxiliaire;
    }
    else if(strcmp(temps, "plusQueParfait") == 0)
    {
        auxiliaire =(char*[])
        {"avais","avais","avait","avions","aviez","avaient"
        };
        return auxiliaire;
    }
    else if(strcmp(temps, "passeAnterieur") == 0)
    {
        auxiliaire =(char*[])
        {"eus","eus","eut","eûmes","eûtes","eurent"
        };
        return auxiliaire;
    }
}

char** terminaisons(char verbe[], char temps[])
{
    char** terminaisons1 = (char*)calloc(6,sizeof(char*));
    char** terminaisons2 = (char*)calloc(6,sizeof(char*));
    char** terminaisons3 = (char*)calloc(6,sizeof(char*));
    if (strcmp(temps, "present") == 0)
    {
        terminaisons1 = (char*[])
        {"es","es","e","ons","ez","ent"
        };
        terminaisons2 = (char*[])
        {"is","is","it","issons","issez","issent"
        };
        terminaisons3 =(char*[])
        {"es","es","e","eons","ez","ent"
        };
        if( verbe[strlen(verbe) - 2] == 'e' && verbe[strlen(verbe) - 3] == 'g')
        {
            return terminaisons3;
        }
        else if(verbe[strlen(verbe) - 2] == 'e')
        {
            return terminaisons1;
        }
        else if(verbe[strlen(verbe) - 2] == 'i')
        {
            return terminaisons2;
        }
    }
    else if(strcmp(temps, "imparfait") == 0)
    {
        terminaisons1 = (char*[])
        {"ais","ais","ait","ions","iez","aient"
        };
        terminaisons2 = (char*[])
        {"issais","issais","issait","issions","issiez","issaient"
        };
        terminaisons3 =(char*[])
        {"eais","eais","eait","ions","iez","eaient"
        };
        if( verbe[strlen(verbe) - 2] == 'e' && verbe[strlen(verbe) - 3] == 'g')
        {
            return terminaisons3;
        }
        else if(verbe[strlen(verbe) - 2] == 'e')
        {
            return terminaisons1;
        }
        else if(verbe[strlen(verbe) - 2] == 'i')
        {
            return terminaisons2;
        }
    }
    else if(strcmp(temps, "passeCompose") == 0 || strcmp(temps, "plusQueParfait")== 0 ||
            strcmp(temps, "futurAnterieur") == 0 || strcmp(temps, "passeAnterieur")== 0)
    {
        terminaisons1 = (char*[])
        {"é","é","é","é","é","é"
        };
        terminaisons2 = (char*[])
        {"i","i","i","i","i","i"
        };

        if(verbe[strlen(verbe) - 2] == 'e')
        {
            return terminaisons1;
        }
        else if(verbe[strlen(verbe) - 2] == 'i')
        {
            return terminaisons2;
        }
    }
    else if(strcmp(temps, "passeSimple") == 0)
    {
        terminaisons1 = (char*[])
        {"ai","as","a","âmes","âtes","èrent"
        };
        terminaisons2 = (char*[])
        {"is","is","it","îmes","îtes","irent"
        };
        terminaisons3 =(char*[])
        {"eai","eas","ea","eâmes","eâtes","èrent"
        };
        if( verbe[strlen(verbe) - 2] == 'e' && verbe[strlen(verbe) - 3] == 'g')
        {
            return terminaisons3;
        }
        else if(verbe[strlen(verbe) - 2] == 'e')
        {
            return terminaisons1;
        }
        else if(verbe[strlen(verbe) - 2] == 'i')
        {
            return terminaisons2;
        }
    }
    else if(strcmp(temps, "futurSimple") == 0)
    {
        terminaisons1 = (char*[])
        {"erai","eras","era","erons","erez","eront"
        };
        terminaisons2 = (char*[])
        {"irai","iras","ira","irons","irez","iront"
        };
        if( verbe[strlen(verbe) - 2] == 'e' && verbe[strlen(verbe) - 3] == 'g')
        {
            return terminaisons1;
        }
        else if(verbe[strlen(verbe) - 2] == 'e')
        {
            return terminaisons1;
        }
        else if(verbe[strlen(verbe) - 2] == 'i')
        {
            return terminaisons2;
        }
    }
}


// tableau pour stocker les 6 pronoms personnels
char pronom1[6][15] = {"je","tu","il/elle","nous","vous","ils/elles"};
char pronom2[6][15] = {"j'","tu ","il/elle ","nous ","vous ","ils/elles "};

// fonction pour recuper le radical de chaque verbe;

char* radical(char verbe[])
{
    char* radical = (char*)calloc(sizeof(char),1);
    strncpy(radical, verbe, strlen(verbe) - 2);
    return radical;
}


void conjugueVerbes(char verbe[], char temps[], int x, int y)
{
    if((verbe[strlen(verbe)- 1 ] == 'r'  && (verbe[strlen(verbe)- 2 ] == 'e' || verbe[strlen(verbe) -2] == 'i')))
    {
        if(strcmp(temps, "present") == 0 || strcmp(temps, "imparfait")== 0 ||
                strcmp(temps, "passeSimple") == 0 || strcmp(temps, "futurSimple")== 0)
        {
            if (verbe[0] == 'e' || verbe[0] == 'a' || verbe[0] == 'h' || verbe[0] == 'i' || verbe[0] == 'u' ||
                    verbe[0] =='o' || verbe[0] == 'y')
            {
                for (int i = 0, j = y; i < 6; i++, j++)
                {
                    posiCursor(x,j);
                    printf("%s%s%s\n",pronom2[i], radical(verbe), terminaisons(verbe,temps)[i]);
                }
            }
            else
            {
                for (int i = 0, j = y ; i < 6; i++, j++)
                {
                    posiCursor(x,j);
                    printf("%s %s%s\n",pronom1[i], radical(verbe), terminaisons(verbe,temps)[i]);
                }
            }
        }
    }

    if((verbe[strlen(verbe)- 1 ] == 'r'  && (verbe[strlen(verbe)- 2 ] == 'e' || verbe[strlen(verbe) -2] == 'i')))
    {
        if(strcmp(temps, "passeCompose") == 0 || strcmp(temps, "plusQueParfait")== 0 ||
                strcmp(temps, "futurAnterieur") == 0 || strcmp(temps, "passeAnterieur")== 0)
        {
            for(int i = 0, j = y; i < 6 ; i++, j++)
            {
                posiCursor(x,j);
                printf("%s%s %s%s\n",pronom2[i], auxiliaire(temps)[i], radical(verbe), terminaisons(verbe,temps)[i]);
            }
        }
    }
}
void ajouter_verbe()
{
    FILE *fichier = NULL;
    char verbe[MAX_LENGTH];

    fichier = fopen("verbes_1er_groupe.txt", "a");

    if (fichier == NULL)
    {
        printf("Impossible d'ouvrir le fichier.\n");
    }
    else
    {
        posiCursor(15,10);
        printf("NB: La saisie d'un verbe irrégulier ou incorrect donnera un résultat ");
        posiCursor(15,11);
        printf("erroné au niveau de la conjugaison ;");
        posiCursor(15,15);
        printf("Entrez le verbe à ajouter : ");
        scanf("%s",&verbe);
        if(verbeExiste(verbe) == 1)
        {
            char reponse[6];
            posiCursor(15,17);
            printf("le verbe existe déjà dans la base de donnée, voulez vous le conjugez (yes/no) : ");
            scanf("%s",&reponse);
            if(strcmp(reponse, "yes") == 0 )
            {
                system("cls");
                afficheVerbe(verbe);
                posiCursor(1,22);
                system("pause");
                main();
            }
            else if(strcmp(reponse, "no") == 0)
            {
                main();
            }
        }
        else
        {
            fprintf(fichier, "%s\n", verbe);
            char reponse[6];
            posiCursor(15,17);
            printf("le verbe a été ajouté avec succés , voulez vous le conjugez (yes/no) : ");
            scanf("%s",&reponse);
            if(strcmp(reponse, "yes") == 0 )
            {
                system("cls");
                afficheVerbe(verbe);
                posiCursor(1,22);
                system("pause");
                main();
            }
            else if(strcmp(reponse, "no") == 0)
            {
                main();
            }
            fclose(fichier);
        }

    }
}

void afficheVerbe(char verbe [50])
{
    HANDLE couleur = GetStdHandle(STD_OUTPUT_HANDLE);
    posiCursor(35,1);
    printf("conjugaison du verbe %s au huit(8) temps de l'indicatif ", verbe);

    for(int i = 0; i <= 115; i++)
    {
        posiCursor(i,2);
        printf("_");
        posiCursor(i,4);
        printf("_");
        posiCursor(i,11);
        printf("_");
        posiCursor(i,13);
        printf("_");
        posiCursor(i,20);
        printf("_");
        if((i == 23) || (i == 46) || (i == 69) || (i == 115) )
        {
            for (int j = 3 ; j <= 20; j++)
            {
                posiCursor(0, j);
                printf("|");
            }
            for (int j = 3 ; j <= 20; j++)
            {
                posiCursor(29, j);
                printf("|");
            }
            for (int j = 3 ; j <= 20; j++)
            {
                posiCursor(55, j);
                printf("|");
            }
            for (int j = 3 ; j <= 20; j++)
            {
                posiCursor(86, j);
                printf("|");
            }
            for (int j = 3 ; j <= 20; j++)
            {
                posiCursor(115, j);
                printf("|");
            }
        }
    }

    SetConsoleTextAttribute(couleur, FOREGROUND_BLUE | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    posiCursor(7,3);
    printf("PRESENT");
    posiCursor(35,3);
    printf("IMPARFAIT");
    posiCursor(65,3);
    printf("PASSE SIMPLE");
    posiCursor(97,3);
    printf("FUTURE SIMPLE");

    posiCursor(4,12);
    printf("PLUS_QUE_PARFAIT");
    posiCursor(30,12);
    printf("PASSE COMPOSE");
    posiCursor(60,12);
    printf("PASSE ANTERIEURE");
    posiCursor(93,12);
    printf("FUTURE ANTERIEURE");

    SetConsoleTextAttribute(couleur, FOREGROUND_RED | FOREGROUND_BLUE | FOREGROUND_GREEN);

    conjugueVerbes(verbe,"present",1,5);
    conjugueVerbes(verbe,"imparfait",30,5);
    conjugueVerbes(verbe,"passeSimple",56,5);
    conjugueVerbes(verbe,"futurSimple",87,5);
    conjugueVerbes(verbe,"plusQueParfait",1,14);
    conjugueVerbes(verbe,"passeCompose",30,14);
    conjugueVerbes(verbe,"passeAnterieur",56,14);
    conjugueVerbes(verbe,"futurAnterieur",87,14);

}




#endif
