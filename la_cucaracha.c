#include "melody_player.h"

/*
   ============================================================
   la_cucaracha.c

   Canción 3:
   La Cucaracha

   Formato de cada nota:
   { frecuencia_en_Hz, duracion_en_ms }
   ============================================================
*/

#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_F4 349
#define NOTE_G4 392
#define NOTE_A4 440
#define NOTE_B4 494
#define NOTE_C5 523
#define NOTE_D5 587
#define NOTE_E5 659

/*
   La Cucaracha.
*/
TONE_T melody03[] = {
  {NOTE_C4, 250},
  {NOTE_C4, 250},
  {NOTE_C4, 250},
  {NOTE_F4, 500},
  {NOTE_A4, 500},

  {NOTE_C4, 250},
  {NOTE_C4, 250},
  {NOTE_C4, 250},
  {NOTE_F4, 500},
  {NOTE_A4, 500},

  {NOTE_F4, 250},
  {NOTE_F4, 250},
  {NOTE_E4, 250},
  {NOTE_E4, 250},
  {NOTE_D4, 250},
  {NOTE_D4, 250},
  {NOTE_C4, 750},

  {NOTE_C4, 250},
  {NOTE_C4, 250},
  {NOTE_C4, 250},
  {NOTE_E4, 500},
  {NOTE_G4, 500},

  {NOTE_C4, 250},
  {NOTE_C4, 250},
  {NOTE_C4, 250},
  {NOTE_E4, 500},
  {NOTE_G4, 500},

  {NOTE_C5, 250},
  {NOTE_D5, 250},
  {NOTE_C5, 250},
  {NOTE_B4, 250},
  {NOTE_A4, 250},
  {NOTE_G4, 250},
  {NOTE_F4, 750}
};

const int melody03_size = sizeof(melody03) / sizeof(melody03[0]);