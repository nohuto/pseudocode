/*
 * XREFs of SymCryptMlDsaSigEncode
 * Callers:
 *     SymCryptMlDsaSignEx
 * Callees:
 *     memmove
 *     SymCryptMlDsaHintBitPack
 *     SymCryptMlDsaVectorEncode
 */

__int64 __fastcall SymCryptMlDsaSigEncode(__int64 a1, const void *a2, size_t a3, _BYTE *a4, _BYTE *a5, void *a6)
{
  memmove(a6, a2, a3);
  SymCryptMlDsaVectorEncode(a4, *(unsigned __int8 *)(a1 + 26) + 1, 1 << *(_BYTE *)(a1 + 26), (__int64)a6 + a3);
  return SymCryptMlDsaHintBitPack(
           a1,
           a5,
           (__int64)a6
         + a3
         + (((unsigned __int8)*a4 * (((unsigned __int64)*(unsigned __int8 *)(a1 + 26) << 8) + 256)) >> 3));
}
