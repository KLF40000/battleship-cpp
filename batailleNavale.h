//
//  batailleNavale.h
//  D5_BatailleNavale
//
//  Created by Marie-Flavie Auclair-Fortier on 2019-10-11.
//  Copyright © 2019 Marie-Flavie Auclair-Fortier. All rights reserved.
//

#ifndef BATAILLENAVALE_H
#define BATAILLENAVALE_H

// bibliotheques personnelles
#include "gestionGrille.h"

// description : place les bateaux de maniere aleatoire sur la grille
// param[ES] :
// retour :
// pre :
// post :

void placerBateaux(Grille&);


// description : met en place la grille de tir et fait suivre les tours
// param[E] :
// retour :
// pre :
// post :

void jouer(const Grille&);

#endif /* BATAILLENAVALE_H */
