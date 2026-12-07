/*
 * XREFs of NvmeAuthKeyTableAllocateRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall NvmeAuthKeyTableAllocateRoutine(_RTL_GENERIC_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, ByteSize, 'ANaR');
}
