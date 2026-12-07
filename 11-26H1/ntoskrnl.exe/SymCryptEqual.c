/*
 * XREFs of SymCryptEqual
 * Callers:
 *     SymCryptMlDsaVerifyEx
 *     SymCryptRsaPkcs1CheckSignaturePadding
 * Callees:
 *     <none>
 */

bool __fastcall SymCryptEqual(char *a1, char *a2, unsigned __int64 a3)
{
  int v4; // r10d
  int v5; // r9d
  unsigned __int8 v6; // r9
  char v7; // cl
  char v8; // al

  v4 = 0;
  while ( a3 >= 4 )
  {
    v5 = *(_DWORD *)a2;
    a2 += 4;
    v4 |= *(_DWORD *)a1 ^ v5;
    a1 += 4;
    a3 -= 4LL;
  }
  if ( a3 )
  {
    v6 = 0;
    do
    {
      v7 = *a2++;
      v8 = *a1++;
      v6 |= v8 ^ v7;
      --a3;
    }
    while ( a3 );
    v4 |= v6;
  }
  return v4 == 0;
}
