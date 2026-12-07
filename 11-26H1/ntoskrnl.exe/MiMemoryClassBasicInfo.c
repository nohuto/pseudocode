/*
 * XREFs of MiMemoryClassBasicInfo
 * Callers:
 *     MiQueryBasicInfo
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiMemoryClassBasicInfo(int a1)
{
  return (a1 & 0xFFFFFFF7) == 0 || a1 == 10;
}
