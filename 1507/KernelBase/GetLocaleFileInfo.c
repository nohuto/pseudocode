/*
 * XREFs of GetLocaleFileInfo @ 0x18000CC60
 * Callers:
 *     SetupMainNlsFiles @ 0x18000CA88 (SetupMainNlsFiles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleFileInfo(unsigned int *a1)
{
  char *v1; // rdx

  v1 = (char *)a1 + *a1;
  dword_1801B8424 = *(_DWORD *)v1;
  word_1801B8418 = *((_WORD *)v1 + 12);
  word_1801B841C = *((_WORD *)v1 + 11);
  word_1801B841A = *((_WORD *)v1 + 16);
  word_1801B841E = *((_WORD *)v1 + 24);
  word_1801B8420 = *((_WORD *)v1 + 13);
  word_1801B8422 = *((_WORD *)v1 + 25);
  qword_1801B8428 = (__int64)a1 + *((unsigned int *)v1 + 7);
  qword_1801B8448 = (__int64)a1 + *((unsigned int *)v1 + 13);
  qword_1801B8430 = (__int64)a1 + *((unsigned int *)v1 + 9);
  qword_1801B8438 = (__int64)a1 + *((unsigned int *)v1 + 10);
  qword_1801B8440 = (__int64)a1 + *((unsigned int *)v1 + 14);
  qword_1801B6F58 = qword_1801B8440;
  return 0LL;
}
