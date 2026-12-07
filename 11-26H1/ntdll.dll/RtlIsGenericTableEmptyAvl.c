/*
 * XREFs of RtlIsGenericTableEmptyAvl
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsGenericTableEmptyAvl(PRTL_AVL_TABLE Table)
{
  return Table->NumberGenericTableElements == 0;
}
