# prog1-progetto

## Traccia 1 - Guardia e ladri
Si vuole sviluppare un programma per la simulazione del gioco della guardia e ladro in un labirinto.

La stanza è pavimentata a tasselli quadrati (caselle) ed è dotata di pareti esterne e interne come in figura. Si sceglie casualmente la posizione della guardia (blue) e del ladro (rosso).  Entrambi si muovono di una casella alla volta, scelta tra una delle quattro caselle vicine.  Il ladro deve uscire dal labirinto e viene guidato dall’utente. La guardia cerca di intercettare il ladro in modo tale che conoscendo la sua posizione può calcolare lo spostamento minimo per avvicinarsi a lui. Se la traiettoria è ostruita da un muro viene presa una direzione casuale.  

La simulazione termina quando il ladro “esce dalla porta” o che la guardia cattura il ladro. L’algoritmo deve visualizzare il percorso del ladro e della guardia dopo ogni passo, mostrando la stanza e la posizione dei due (comprimere le figure in modo da non aumentare a dismisura il numero di pagine della Relazione).

Effettuare almeno 5 test, variando la posizione iniziale del robot.

## Traccia 2 - Dizionario
Si vuole simulare la gestione di un dizionario della lingua italiana. Il dizionario è indicizzato tramite le lettere dell’alfabeto ed ogni parola contiene al massimo 5 contrari (e.g., gestione matriciale). 

Permettere all’utente di:
- Data una parola visualizzare i contrari presenti nel dizionario (usare la ricerca binaria).

Implementare l’algoritmo per la simulazione del dizionario ed effettuare almeno un test per ognuna delle opzioni richieste dall’utente.

# Istruzioni

## Codice C
Tutti i programmi devono contenere
- un insieme di commenti iniziali che spiega brevemente le finalità del programma;
- un insieme di commenti all’inizio di ogni function che spiega le finalità della function e il significato dei parametri di input output (specifiche della function).
- devono essere corredati da un insieme di almeno 3 esecuzioni per testare il programma con diversi dati di input.

## Consegna progetto

Lo studente deve consegnare al docente una UNICA relazione organizzata come documento di testo con contenuti multimediali (e.g., testo, immagini, video). Deve essere inviato, tramite la chat di Teams dei docenti, un link relativo alla cartella denominata Relazione_Cognome_Nome sullo spazio personale dello studente della piattaforma Microsoft OneDrive. 

La cartella deve contenere:
- un file (ad esempio usando Microsoft word o Apple Pages) che è il documento di testo con conenuti multimediali;
- una cartella C contenente i file sorgente del progetto (.c, .h);
- il testo della prova inviata dal docente in formato .pdf ;
- altre cartelle eventualmente generate per il documento.

La relazione deve contenere necessariamente almeno
- il testo della prova inviata dal docente;
- il testo dei programmi C (sorgente);
- l’output e la descrizione dei test di esecuzione

I test devono essere almeno tre per ogni programma, devono essere salvati come “print screen” e come figure nel documento di testo. Devono essere corredati da una descrizione per l’interpretazione dei risultati del test.

La relazione deve riportare chiaramente il nome e cognome dell’allievo e la sua matricola.

### Modalità di consegna del progetto
Il progetto va consegnato ai Proff. Angelo Ciaramella e Paola Barra o tramite la chat di Teams. 

Indicare 
```
    oggetto: Consegna progetto di Programmazione 1 e Lab 
    corpo:
        nome:
        cognome: 
        matricola: 
        CFU:
        link della cartella OneDrive del progetto (cartella: Relazione_Cognome_Nome)
```

NON SARANNO ESAMINATI PROGETTI DIFFORMI DA QUANTO PRECISATO.
