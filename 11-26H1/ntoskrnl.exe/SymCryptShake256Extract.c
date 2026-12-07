/*
 * XREFs of SymCryptShake256Extract
 * Callers:
 *     SymCryptMlDsaExpandMask
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsaRejBoundedPoly
 *     SymCryptMlDsaRejNttPoly
 *     SymCryptMlDsaSampleInBall
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     SymCryptKeccakExtract
 */

__int64 __fastcall SymCryptShake256Extract(__int64 a1, _BYTE *a2, unsigned __int64 a3, char a4)
{
  return SymCryptKeccakExtract(a1, a2, a3, a4);
}
