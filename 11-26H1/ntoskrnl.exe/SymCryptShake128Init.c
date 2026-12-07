/*
 * XREFs of SymCryptShake128Init
 * Callers:
 *     SymCryptMlDsaRejNttPoly
 * Callees:
 *     SymCryptKeccakInit
 */

__int64 __fastcall SymCryptShake128Init(__int64 a1)
{
  return SymCryptKeccakInit(a1, 168, 31);
}
