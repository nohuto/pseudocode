/*
 * XREFs of PopDirectedDripsUmTestDeviceAllocate
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PopDirectedDripsUmTestDeviceAllocate(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, ByteSize, 'MUDD');
}
