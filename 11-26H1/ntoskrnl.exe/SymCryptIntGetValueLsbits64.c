/*
 * XREFs of SymCryptIntGetValueLsbits64
 * Callers:
 *     SymCryptFdefIntToModulus
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     SymCryptFdefIntGetValueLsbits64
 */

__int64 __fastcall SymCryptIntGetValueLsbits64(__int64 a1)
{
  return SymCryptFdefIntGetValueLsbits64(a1);
}
