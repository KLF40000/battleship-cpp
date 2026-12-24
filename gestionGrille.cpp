//
//  GestionGrille.cpp
//  D5_BatailleNavale
//
//  Created by Marie-Flavie Auclair-Fortier on 2019-10-10.
//  Copyright © 2019 Marie-Flavie Auclair-Fortier. All rights reserved.
//

// bibliotheques personnelles
#include "gestionGrille.h"

// bibliotheques du systeme
#include <iomanip>  // Manipulateurs d'E/S

using namespace std;

// description : affiche la grille du jeu
// param[E] : 
// retour :
// pre :
// post :

void afficherGrille(const Grille& e_grille) 
{
   
   cout<<" Entrer dans afficherGrille"<<endl;
   
   afficherEntete();
   afficherGrilleInterieure(e_grille);

   cout << "----";

   for (int index = 0; index < NB_COLS; index++)
   {
       cout << "--";
   }
   cout << endl;

   return;
}

// description : affiche l'entete de la grille
// retour :
// pre :
// post :

void afficherEntete()
{
    char lettre = 'A';
    cout << "     ";
    for (int index = 0; index < NB_COLS; index++)
    {
        cout << static_cast<char>(lettre + index) << ' '; //conversion de la valeur en char
    }
    cout << endl << "----";
    for (int index = 0; index < NB_COLS; index++)
    {
        cout << "--";
    }
    cout << endl;

}

// description : affiche la grille interieure du jeu avec les espaces appropries
// retour :
// pre :
// post : la grille contient la position des bateaux

void afficherGrilleInterieure(const Grille& grille)
{
    for (int indexLig = 0; indexLig < NB_LIGS; indexLig++)
    {
        if (indexLig + 1 < 10)  //verification pour nombre d'espaces
        {
            cout << indexLig + 1 << "  " << '|' << ' ';
        }
        else
            cout << indexLig + 1 << " " << '|' << ' ';  //ajuste l'espace si un caractere est ajoute
        for (int indexCol = 0; indexCol < NB_COLS; indexCol++)
        {
            if (grille[indexCol][indexLig] == static_cast<int>(ContenuCase::EAU))   
            {
                cout << ' ';    //si la case contient de l'eau, ajoute un espace
            }
            else if (grille[indexCol][indexLig] == static_cast<int>(ContenuCase::MANQUE))
            {
                cout << 'O';    //si le tir est manque, ajoute un 'O'
            }
            else if (grille[indexCol][indexLig] == static_cast<int>(ContenuCase::TOUCHE))
            {
                cout << '*';    //si le tir est reussi, ajoute un '*'
            }
            else
            {
                cout << static_cast<int>(grille[indexCol][indexLig] + 1);   //ajoute l'identifiant de chaque bateau a sa position
            }
            cout << ' ';
        }
        cout << endl;
    }
}

// description : Initialise une grille
// param[S] : grille
// retour : aucun
// pre : aucun
// post : La grille contient la valeur EAU a chaque case

void initialiserGrille(Grille& s_grille)
{
    cout << " Entrer dans initialiserGrille" << endl;

    for(int indexLig = 0; indexLig < NB_LIGS; indexLig++)
    {
        for (int indexCol = 0; indexCol < NB_COLS; indexCol++)
        {
            s_grille[indexCol][indexLig] = static_cast<char> (ContenuCase::EAU);
        }
    }
    return;
}

// description : Valide si un tir est dans la grille
// param[E] : position
// param[E] :
// retour : bool
// pre :
// post :

bool validerPosition(Position e_pos)
{
    
    cout<<" Entrer dans validerPosition"<<endl;

    if (e_pos.m_colonne > NB_COLS || e_pos.m_ligne > NB_LIGS)
        return false;
    
    return true;
    
}
