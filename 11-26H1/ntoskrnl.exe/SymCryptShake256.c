/*
 * XREFs of SymCryptShake256
 * Callers:
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsaSkDecode
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptKeccakAppend
 *     SymCryptKeccakExtract
 *     SymCryptKeccakInit
 */

__int64 __fastcall SymCryptShake256(unsigned __int8 *a1, unsigned __int64 a2, _BYTE *a3, unsigned __int64 a4)
{
  _BYTE v9[240]; // [rsp+20h] [rbp-128h] BYREF

  memset_0(v9, 0, sizeof(v9));
  SymCryptKeccakInit((__int64)v9, 136, 31);
  SymCryptKeccakAppend((__int64)v9, a1, a2);
  return SymCryptKeccakExtract((__int64)v9, a3, a4, 1);
}
