/*
 * XREFs of MiVadSupportsPhysicalContiguityQuery
 * Callers:
 *     MiProcessVaContiguityInformation
 *     MiQueryMemoryPhysicalContiguity
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVadSupportsPhysicalContiguityQuery(int a1)
{
  return (a1 & 0x80000) != 0 && (a1 & 0x1C) == 0;
}
