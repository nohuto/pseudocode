/*
 * XREFs of SymCryptFdefRawIsEqualUint32
 * Callers:
 *     SymCryptFdefIntIsEqualUint32
 *     SymCryptFdefModNegGeneric
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptFdefRawIsEqualUint32(_DWORD *a1, int a2, int a3)
{
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  unsigned int v5; // edx
  __int64 v6; // rax

  v3 = *a1 ^ a3;
  v4 = 1;
  v5 = 16 * a2;
  if ( v5 > 1 )
  {
    do
    {
      v6 = v4++;
      v3 |= a1[v6];
    }
    while ( v4 < v5 );
  }
  return (unsigned int)~((unsigned __int64)-(__int64)v3 >> 32);
}
