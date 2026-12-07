/*
 * XREFs of SymCryptModElementMaskedCopy
 * Callers:
 *     SymCryptShortWeierstrassNegate
 *     SymCryptTwistedEdwardsNegate
 * Callees:
 *     SymCryptFdefModElementMaskedCopy
 */

void __fastcall SymCryptModElementMaskedCopy(__int64 a1, const __m128i *a2, __m128i *a3, unsigned int a4)
{
  SymCryptFdefModElementMaskedCopy(a1, a2, a3, a4);
}
