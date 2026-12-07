/*
 * XREFs of SymCryptFdefIntSubUint32
 * Callers:
 *     SymCryptIntSubUint32
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefIntSubUint32(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned int v4; // r9d
  __int64 result; // rax
  __int64 v7; // rcx

  v3 = 0LL;
  v4 = 16 * *(_DWORD *)(a3 + 4);
  result = a2;
  if ( v4 )
  {
    do
    {
      v7 = *(unsigned int *)(a1 + 4 * v3 + 32) - result;
      *(_DWORD *)(a3 + 4 * v3 + 32) = v7;
      v3 = (unsigned int)(v3 + 1);
      result = BYTE4(v7) & 1;
    }
    while ( (unsigned int)v3 < v4 );
  }
  return result;
}
