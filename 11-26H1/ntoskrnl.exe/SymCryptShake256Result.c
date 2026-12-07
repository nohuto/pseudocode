/*
 * XREFs of SymCryptShake256Result
 * Callers:
 *     SymCryptMlDsaPkDecode
 *     SymCryptMlDsaSignEx
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     SymCryptKeccakExtract
 */

__int64 __fastcall SymCryptShake256Result(__int64 a1, _BYTE *a2)
{
  return SymCryptKeccakExtract(a1, a2, 0x40uLL, 1);
}
