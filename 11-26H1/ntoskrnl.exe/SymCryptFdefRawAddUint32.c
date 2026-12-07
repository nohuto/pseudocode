/*
 * XREFs of SymCryptFdefRawAddUint32
 * Callers:
 *     SymCryptFdefModSetRandomGeneric
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SymCryptFdefRawAddUint32(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  unsigned int v4; // r9d
  __int64 v5; // r10
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rax

  v4 = 16 * a4;
  v5 = 0LL;
  for ( result = a2; (unsigned int)v5 < v4; result = HIDWORD(v7) )
  {
    v7 = *(unsigned int *)(a1 + 4 * v5) + result;
    *(_DWORD *)(a3 + 4 * v5) = v7;
    v5 = (unsigned int)(v5 + 1);
  }
  return result;
}
