/*
 * XREFs of SymCryptFdefModSetPostMontgomeryMulx256
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefModMulMontgomeryMulx256Asm
 */

unsigned __int64 __fastcall SymCryptFdefModSetPostMontgomeryMulx256(__int64 a1, unsigned __int64 *a2)
{
  return SymCryptFdefModMulMontgomeryMulx256Asm(a1, *(unsigned __int64 **)(a1 + 40), a2, a2);
}
