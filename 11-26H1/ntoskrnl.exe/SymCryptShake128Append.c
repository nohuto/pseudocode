/*
 * XREFs of SymCryptShake128Append
 * Callers:
 *     SymCryptMlDsaExpandMask
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsaPkDecode
 *     SymCryptMlDsaRejBoundedPoly
 *     SymCryptMlDsaRejNttPoly
 *     SymCryptMlDsaSampleInBall
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     SymCryptKeccakAppend
 */

__int64 __fastcall SymCryptShake128Append(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  return SymCryptKeccakAppend(a1, a2, a3);
}
