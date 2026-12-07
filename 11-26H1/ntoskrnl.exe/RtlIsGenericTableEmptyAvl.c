/*
 * XREFs of RtlIsGenericTableEmptyAvl
 * Callers:
 *     PiDqQueryFreeActiveData
 *     PiLookupInDDBCache
 *     PiPnpRtlEndOperation
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall RtlIsGenericTableEmptyAvl(PRTL_AVL_TABLE Table)
{
  return Table->NumberGenericTableElements == 0;
}
