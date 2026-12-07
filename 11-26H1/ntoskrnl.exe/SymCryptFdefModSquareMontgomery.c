/*
 * XREFs of SymCryptFdefModSquareMontgomery
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefMontgomeryReduce
 *     SymCryptFdefRawSquare
 */

__int64 __fastcall SymCryptFdefModSquareMontgomery(__int64 a1, unsigned __int64 *a2, __m128i *a3, __m128i *a4)
{
  SymCryptFdefRawSquare(a2, *(_DWORD *)(a1 + 4), (unsigned __int64 *)a4);
  return SymCryptFdefMontgomeryReduce(a1, a4, a3);
}
