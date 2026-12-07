/*
 * XREFs of SymCryptRsaPkcs1ApplySignaturePadding
 * Callers:
 *     SymCryptRsaPkcs1CheckSignaturePadding
 *     SymCryptRsaPkcs1Sign
 * Callees:
 *     memmove
 *     memset_0
 */

__int64 __fastcall SymCryptRsaPkcs1ApplySignaturePadding(
        const void *a1,
        size_t a2,
        const void *a3,
        size_t a4,
        int a5,
        _WORD *a6,
        unsigned __int64 a7)
{
  __int64 v11; // r12
  unsigned __int64 v12; // rsi
  size_t v13; // r14
  size_t v14; // rax
  char *v15; // rcx

  if ( (a5 & 0xFFFFFFFE) != 0 || a2 >= a7 )
  {
    return 32782LL;
  }
  v11 = 1LL;
  if ( (a5 & 1) != 0 )
  {
    v12 = a2;
  }
  else
  {
    if ( a4 )
    {
      if ( !a3 )
      {
        return 32782LL;
      }
      v12 = a2 + a4 + 6;
    }
    else
    {
      v12 = a2 + 2;
    }
    if ( v12 > 0x80 )
    {
      return 32782LL;
    }
  }
  if ( v12 + 11 > a7 )
  {
    return 32782LL;
  }
  v13 = a7 - v12 - 3;
  *a6 = 256;
  *((_BYTE *)a6 + v13 + 2) = 0;
  memset_0(a6 + 1, 255, v13);
  if ( (a5 & 1) != 0 )
  {
    v15 = (char *)a6 + a7 - v12;
  }
  else
  {
    if ( a3 )
    {
      if ( a4 )
      {
        *((_BYTE *)a6 + a7 - v12) = 48;
        *((_BYTE *)a6 + v13 + 4) = v12 - 2;
        *((_BYTE *)a6 + v13 + 5) = 48;
        *((_BYTE *)a6 + v13 + 6) = a4;
        memmove((char *)a6 + v13 + 7, a3, a4);
        v11 = 5LL;
      }
    }
    v14 = a4 + v11 + v13;
    v15 = (char *)a6 + v14 + 4;
    *((_BYTE *)a6 + v14 + 2) = 4;
    *((_BYTE *)a6 + v14 + 3) = a2;
  }
  memmove(v15, a1, a2);
  return 0LL;
}
