// TP app.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Matrice.h"


int main()
{
    Matrice M1;//declaration static
    Matrice* M2 = new Matrice();//declaration dynamique

    M1.afficher();
    M1.remplissage();
    M1.afficher();
    M2->remplissage();
    M2->afficher();

    int n;
    cout << "donner la taille du tableau:" << endl;//c'est a dire combien de matrices 
    cin >> n;
    Matrice** M3 = new Matrice * [n];
    for (int i = 0; i < n; i++) {
        cout << "Creation de la matrice M3[" << i << "]" << endl;
        M3[i] = new Matrice();      // ALLOCATION DYNAMIQUE DE CHAQUE MATRICE
        cout << "Remplissage de la matrice:M3[" << i << "]=" << endl;
        M3[i]->remplissage();
    }
    for(int i=0; i < n; i++){
        cout << "M3[" << i << "]=" << endl;
        M3[i]->afficher();
    }
   
    delete M2;
    M2 = nullptr;

    //liberation de M3
   for (int i = 0; i < n; i++) {
        delete M3[i];  
    }
    delete [] M3;
    M3 = nullptr;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
