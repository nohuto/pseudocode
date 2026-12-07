/*
 * XREFs of SymCryptShake256Init
 * Callers:
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsaPkDecode
 *     SymCryptMlDsaRejBoundedPoly
 *     SymCryptMlDsaSampleInBall
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     SymCryptKeccakInit
 */

__int64 __fastcall SymCryptShake256Init(__int64 a1)
{
  return SymCryptKeccakInit(a1, 136, 31);
}
