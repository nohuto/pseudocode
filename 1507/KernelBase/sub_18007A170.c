/*
 * XREFs of sub_18007A170 @ 0x18007A170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18007A170(unsigned int a1)
{
  return ((HIWORD(a1) | a1 & 0xFF0000) >> 8) | (((a1 << 16) | a1 & 0xFF00) << 8);
}
