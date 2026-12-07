/*
 * XREFs of SymCryptIntBitsizeOfObject
 * Callers:
 *     SymCryptIntExtendedGcd
 *     SymCryptModExpWindowed
 * Callees:
 *     SymCryptFdefIntBitsizeOfObject
 */

__int64 __fastcall SymCryptIntBitsizeOfObject(__int64 a1)
{
  return SymCryptFdefIntBitsizeOfObject(a1);
}
