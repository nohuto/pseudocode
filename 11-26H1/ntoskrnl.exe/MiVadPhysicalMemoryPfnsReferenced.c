/*
 * XREFs of MiVadPhysicalMemoryPfnsReferenced
 * Callers:
 *     MiDeleteVad
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVadPhysicalMemoryPfnsReferenced(int a1)
{
  return (a1 & 0x2000000) != 0;
}
