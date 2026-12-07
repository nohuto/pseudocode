/*
 * XREFs of SymCryptFdefRawIsLessThanC
 * Callers:
 *     SymCryptFdefIntIsLessThan
 *     SymCryptFdefRawIsLessThan
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefRawIsLessThanC(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  __int64 i; // r10
  __int64 v7; // rax
  __int64 v8; // rcx

  v3 = 0;
  v4 = 16 * a3;
  for ( i = 0LL; (unsigned int)i < v4; v3 = ((v8 - v7 - (unsigned __int64)v3) >> 32) & 1 )
  {
    v7 = *(unsigned int *)(a2 + 4 * i);
    v8 = *(unsigned int *)(a1 + 4 * i);
    i = (unsigned int)(i + 1);
  }
  return -v3;
}
