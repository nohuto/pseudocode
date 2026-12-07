/*
 * XREFs of SymCryptIntAddUint32
 * Callers:
 *     SymCryptFixedWindowRecoding
 *     SymCryptWidthNafRecoding
 * Callees:
 *     SymCryptFdefIntAddUint32
 */

unsigned __int64 __fastcall SymCryptIntAddUint32(__int64 a1, unsigned int a2, __int64 a3)
{
  return SymCryptFdefIntAddUint32(a1, a2, a3);
}
