
#ifndef LIB_H
#define LIB_H

/* Dimensioni del labirinto */
#define RIGHE 10
#define COLONNE 10

/* Struttura che rappresenta una posizione nel labirinto */
typedef struct {
    int riga;
    int colonna;
} Posizione;

/*
 * Inizializza il labirinto con muri, corridoi e uscita.
 *
 * Parametri:
 * labirinto: matrice da inizializzare.
 */
void inizializzaLabirinto(char labirinto[RIGHE][COLONNE]);

/*
 * Posiziona casualmente la guardia e il ladro
 * all'interno di due caselle libere e distinte.
 *
 * Parametri:
 * labirinto: matrice del labirinto.
 * guardia: indirizzo della posizione della guardia.
 * ladro: indirizzo della posizione del ladro.
 */
void posizionaPersonaggi(char labirinto[RIGHE][COLONNE],
                         Posizione *guardia,
                         Posizione *ladro);

/*
 * Visualizza il labirinto e le posizioni dei personaggi.
 *
 * Parametri:
 * labirinto: matrice del labirinto.
 * guardia: posizione della guardia.
 * ladro: posizione del ladro.
 */
void stampaLabirinto(char labirinto[RIGHE][COLONNE],
                     Posizione guardia,
                     Posizione ladro);

/*
 * Controlla se una posizione si trova all'interno
 * del labirinto e non corrisponde a un muro.
 *
 * Parametri:
 * labirinto: matrice del labirinto.
 * riga: coordinata verticale.
 * colonna: coordinata orizzontale.
 *
 * Restituisce:
 * 1 se la posizione e' valida, 0 altrimenti.
 */
int posizioneValida(char labirinto[RIGHE][COLONNE],
                    int riga,
                    int colonna);

/*
 * Gestisce il movimento del ladro in base
 * alla direzione scelta dall'utente.
 *
 * Parametri:
 * labirinto: matrice del labirinto.
 * ladro: indirizzo della posizione del ladro.
 * direzione: direzione di movimento scelta.
 *
 * Restituisce:
 * 1 se il movimento e' riuscito, 0 altrimenti.
 */
int muoviLadro(char labirinto[RIGHE][COLONNE],
               Posizione *ladro,
               char direzione);

/*
 * Calcola il percorso minimo verso il ladro
 * e sposta la guardia di una sola casella.
 *
 * Parametri:
 * labirinto: matrice del labirinto.
 * guardia: indirizzo della posizione della guardia.
 * ladro: posizione del ladro.
 *
 * Restituisce:
 * 1 se la guardia si e' mossa, 0 altrimenti.
 */
int muoviGuardia(char labirinto[RIGHE][COLONNE],
                 Posizione *guardia,
                 Posizione ladro);

/*
 * Controlla se il ladro ha raggiunto l'uscita.
 *
 * Parametri:
 * labirinto: matrice del labirinto.
 * ladro: posizione del ladro.
 *
 * Restituisce:
 * 1 se il ladro e' uscito, 0 altrimenti.
 */
int ladroUscito(char labirinto[RIGHE][COLONNE],
                Posizione ladro);

/*
 * Controlla se due posizioni coincidono.
 *
 * Parametri:
 * p1: prima posizione.
 * p2: seconda posizione.
 *
 * Restituisce:
 * 1 se le posizioni coincidono, 0 altrimenti.
 */
int stessaPosizione(Posizione p1, Posizione p2);

#endif
