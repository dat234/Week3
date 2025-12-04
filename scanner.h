    /* Scanner interface */
#ifndef __SCANNER_H__
#define __SCANNER_H__

#include "token.h"

Token* getValidToken(void);
void printToken(Token *token);

#endif