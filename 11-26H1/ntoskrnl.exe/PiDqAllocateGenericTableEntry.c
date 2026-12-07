/*
 * XREFs of PiDqAllocateGenericTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PiDqAllocateGenericTableEntry(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, ByteSize, 'XpnP');
}
