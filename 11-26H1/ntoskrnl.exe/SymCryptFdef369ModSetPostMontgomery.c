/*
 * XREFs of SymCryptFdef369ModSetPostMontgomery
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdef369MontgomeryReduceAsm
 *     SymCryptFdef369RawMulAsm
 */

__int64 __fastcall SymCryptFdef369ModSetPostMontgomery(__int64 a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  SymCryptFdef369RawMulAsm(a2, *(_DWORD *)(a1 + 4), *(unsigned __int64 **)(a1 + 40), *(_DWORD *)(a1 + 4), a3);
  return SymCryptFdef369MontgomeryReduceAsm(a1, a3, a2);
}
