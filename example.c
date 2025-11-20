#include "archfour.h"

#define F fflush(stdout)

int main(void);

void printbin(int8 *key, const int16 size) {
  int16 i;
  int8 *p;

  assert(size > 0);
  for (i = size, p = key; i; i--, p++) {
    if (!(i % 2)) {
      printf(" ");
    }
    printf("%.02x", *p);
  }
  printf("\n");
  return;
}

int main() {
  Arcfour *rc4;
  char *key, *from;
  int8 *encrypted, *decrypted;
  int16 skey, stext;

  key = "cucumber";

  skey = strlen(key);

  from = "shall I compare thee to cold of winter?";
  stext = strlen(from);

  printf("Initializing encryption...\n");
  F;
  rc4 = rc4init((int8 *)key, skey);
  printf("Done\n");

  printf("'%s'\n->", from);
  encrypted = rc4encrypt(rc4, (int8 *)from, stext);

  printbin(encrypted, stext);

  rc4uninit(rc4);

  printf("Initializing decryption...\n");
  F;
  rc4 = rc4init((int8 *)key, skey);
  printf("Done\n");
  decrypted = rc4decrypt(rc4, encrypted, stext);

  printf("  ->'%s'\n", decrypted);

  rc4uninit(rc4);

  return 0;
}
