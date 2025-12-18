/* Fig. 10.3: fig10_03.c
 * The card shuffling and dealing program using structures */
#include <stdio.h>
#include <stdlib.h> 
#include <time.h>  
 
struct card {
   const char *face; 
   const char *suit; 
}; // end structure card

typedef struct card Card; // new type name for struct card

void fillDeck(Card * const wDeck, const char *wFace[], const char *wSuit[]);
void shuffle(Card * const wDeck);
void deal(const Card * const wDeck);

int main(void)
{
   Card deck[52]; 

   const char *face[] = { "Ace", "Deuce", "Three", "Four", "Five", 
                          "Six", "Seven", "Eight", "Nine", "Ten", 
                          "Jack", "Queen", "King" };

   const char *suit[] = { "Hearts", "Diamonds", "Clubs", "Spades" };

   srand(time(NULL)); // randomize

   fillDeck(deck, face, suit); 
   shuffle(deck); 
   deal(deck); 
   return 0; // indicates successful termination
} // end main

void fillDeck(Card * const wDeck, const char *wFace[], const char *wSuit[])
{
   int i; // counter

   for (i = 0; i < 52; i++) {
      wDeck[i].face = wFace[i % 13]; 
      wDeck[i].suit = wSuit[i / 13]; 
   } // end for
} // end function fillDeck

void shuffle(Card * const wDeck)
{
   int i;    // counter (current card)
   int j;    // variable to hold random value for swapping Cards (target card)
   Card temp; // define temporary structure for swapping Cards

   for (i = 0; i < 52; i++) {
      j = rand() % 52; 
      temp = wDeck[i]; 
      wDeck[i] = wDeck[j]; 
      wDeck[j] = temp; 
   } // end for
} // end function shuffle

void deal(const Card * const wDeck)
{
   int i; // counter

   // ?j??M?? wDeck (0 ?? 51)
   for (i = 0; i < 52; i++) {
      printf("%5s of %-8s%s", 
             wDeck[i].face, 
             wDeck[i].suit, 
             (i + 1) % 4 == 0 ? "\n" : "  " ); 
   } // end for
   printf("\n"); 
} // end function deal
