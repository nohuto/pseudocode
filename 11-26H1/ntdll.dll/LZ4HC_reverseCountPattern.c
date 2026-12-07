/*
 * XREFs of LZ4HC_reverseCountPattern
 * Callers:
 *     LZ4HC_compress_generic
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     <none>
 */

__int64 __fastcall LZ4HC_reverseCountPattern(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v4; // rdx
  int v5; // r9d
  _BYTE *i; // rdx
  int v8; // [rsp+18h] [rbp+18h] BYREF

  HIBYTE(v8) = HIBYTE(a3);
  v4 = a2 + 4;
  v5 = a1;
  while ( a1 >= v4 && *(_DWORD *)(a1 - 4) == a3 )
  {
    a1 -= 4LL;
  }
  for ( i = (char *)&v8 + 3; a1 > a2 && *(_BYTE *)(a1 - 1) == *i; --i )
  {
    --a1;
  }
  return (unsigned int)(v5 - a1);
}
