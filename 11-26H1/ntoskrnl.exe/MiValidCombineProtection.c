/*
 * XREFs of MiValidCombineProtection
 * Callers:
 *     MiProcessCrcList
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiValidCombineProtection(unsigned int a1)
{
  return a1 != 31 && a1 != 24 && a1 >> 3 != 2 && a1 < 0x1E;
}
