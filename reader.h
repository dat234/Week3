/* reader.h */
#ifndef __READER_H__
#define __READER_H__
#define IO_ERROR 0
#define IO_SUCCESS 1
void readChar(void);
int openInputStream(char *fileName);
void closeInputStream(void);

#endif