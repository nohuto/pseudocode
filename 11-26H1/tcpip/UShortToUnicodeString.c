/*
 * XREFs of UShortToUnicodeString @ 0x1401BC0E4
 * Callers:
 *     CreateFqbnString @ 0x1401BB8B0 (CreateFqbnString.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall UShortToUnicodeString(unsigned __int16 a1, unsigned __int16 *a2)
{
  unsigned __int16 v3; // r11
  int v4; // r10d
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // kr00_2
  unsigned __int16 v7; // r8
  _WORD *result; // rax

  *a2 = 0;
  v3 = a1;
  if ( a1 )
  {
    v4 = 0;
    v5 = a1;
    do
    {
      v6 = v5;
      ++v4;
      v5 /= 0xAu;
    }
    while ( v6 / 0xAu );
    do
    {
      v7 = v3;
      v3 /= 0xAu;
      result = (_WORD *)*((_QWORD *)a2 + 1);
      *(_WORD *)((char *)result + 2LL * v4 - 2 * ((unsigned __int64)*a2 >> 1) - 2) = v7 - 10 * v3 + 48;
      *a2 += 2;
    }
    while ( v3 );
  }
  else
  {
    result = (_WORD *)*((_QWORD *)a2 + 1);
    v4 = 1;
    *result = 48;
    *a2 += 2;
  }
  *(_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v4) = 0;
  return result;
}
