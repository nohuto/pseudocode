/*
 * XREFs of SymCryptIntSetValueUint32
 * Callers:
 *     SymCryptFdefIntToDivisor
 *     SymCryptIntExtendedGcd
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     SymCryptFdefIntSetValueUint32
 */

__int64 __fastcall SymCryptIntSetValueUint32(int a1, __int64 a2)
{
  return SymCryptFdefIntSetValueUint32(a1, a2);
}
