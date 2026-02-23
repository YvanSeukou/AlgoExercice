#include <stdio.h>

int main() {
  int nbr (int x, int tab[], int nbElemnt){
    int cb, cmpt;
    cmpt=0;
    for(cb=0; cb<nbElem; cb ++)
    if (t[cb]==x)
    cmpt++;
    return cmpt;
  }
///////////////////////////////////////////////
exercice 1:
Début

    Déclarer N, i, X, compteur comme entier
    Déclarer T comme tableau d’entiers

    Écrire "Entrez la taille du tableau : "
    Lire N

    Pour i ← 0 à N-1 faire
        Écrire "Entrez l’élément ", i+1, " : "
        Lire T[i]
    FinPour

    Écrire "Entrez le nombre X : "
    Lire X

    compteur ← 0

    Pour i ← 0 à N-1 faire
        Si T[i] = X Alors
            compteur ← compteur + 1
        FinSi
    FinPour

    Écrire X, " apparaît ", compteur, " fois dans le tableau."

Fin

////////////////////////////////////////////////////////////////////
Exercice 3:
Début

    Déclarer N, i comme entier
    Déclarer T comme tableau d’entiers
    Déclarer max1, max2 comme entier

    Écrire "Entrez la taille du tableau : "
    Lire N

    Si N < 2 Alors
        Écrire "Le tableau doit contenir au moins 2 éléments."
        Arrêter
    FinSi

    Pour i ← 0 à N-1 faire
        Écrire "Entrez l’élément ", i+1, " : "
        Lire T[i]
    FinPour

    Si T[0] > T[1] Alors
        max1 ← T[0]
        max2 ← T[1]
    Sinon
        max1 ← T[1]
        max2 ← T[0]
    FinSi

    Pour i ← 2 à N-1 faire
        Si T[i] > max1 Alors
            max2 ← max1
            max1 ← T[i]
        SinonSi T[i] > max2 ET T[i] ≠ max1 Alors
            max2 ← T[i]
        FinSi
    FinPour

    Écrire "Le deuxième plus grand nombre est : ", max2

Fin
/////////////////////////////////////////////////////////
Exercice 4:
Début

    Déclarer N, chiffre, somme comme entier

    Écrire "Entrez un nombre entier positif : "
    Lire N

    somme ← 0

    TantQue N > 0 faire
        chiffre ← N mod 10
        somme ← somme + chiffre
        N ← N div 10
    FinTantQue

    Écrire "La somme des chiffres est : ", somme

Fin
///////////////////////////////////////////////
Exercice 5:
Début

    Déclarer N, chiffre, somme comme entier

    Écrire "Entrez un nombre entier positif : "
    Lire N

    TantQue N >= 10 faire
        somme ← 0

        TantQue N > 0 faire
            chiffre ← N mod 10
            somme ← somme + chiffre
            N ← N div 10
        FinTantQue

        N ← somme
    FinTantQue

    Écrire "Résultat final : ", N 

Fin
//////////////////////////////////////////////////////////
 exercice 6: 
 Début

    Déclarer n, m, i, j comme entier
    Déclarer T comme tableau à deux dimensions

    Répéter
        Écrire "Entrez le nombre de lignes (n) : "
        Lire n
    Jusqu’à (n est un entier ET n > 0)

    Répéter
        Écrire "Entrez le nombre de colonnes (m) : "
        Lire m
    Jusqu’à (m est un entier ET m > 0)

   
    Déclarer T[n][m]

    Pour i ← 0 à n-1 faire
        Pour j ← 0 à m-1 faire
            T[i][j] ← 0
        FinPour
    FinPour

    Pour i ← 0 à n-1 faire
        Pour j ← 0 à m-1 faire
            Écrire T[i][j], " "
        FinPour
        Écrire saut de ligne
    FinPour

Fin

Exercice 7:
Fonction RemplacerParZero(chaine, n)

    Déclarer i comme entier
    Déclarer nouvelleChaine comme chaîne

    nouvelleChaine ← ""

    Pour i ← 0 à longueur(chaine) - 1 faire

        Si ((i + 1) mod n = 0) Alors
            nouvelleChaine ← nouvelleChaine + "0"
        Sinon
            nouvelleChaine ← nouvelleChaine + chaine[i]
        FinSi

    FinPour

    Retourner nouvelleChaine

FinFonction


Exercice 8:

Fonction MoyenneTableau(T)

    Déclarer i, j comme entier
    Déclarer somme comme réel
    Déclarer compteur comme entier

    somme ← 0
    compteur ← 0

    Pour i ← 0 à nombreDeLignes(T) - 1 faire
        Pour j ← 0 à nombreDeColonnes(T[i]) - 1 faire
            somme ← somme + T[i][j]
            compteur ← compteur + 1
        FinPour
    FinPour

    Si compteur > 0 Alors
        Retourner somme / compteur
    Sinon
        Retourner 0
    FinSi

FinFonction
} 