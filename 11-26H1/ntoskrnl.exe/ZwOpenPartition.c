/*
 * XREFs of ZwOpenPartition
 * Callers:
 *     DifZwOpenPartitionWrapper
 *     IopLiveDumpOpenVMMemoryPartition
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenPartition(PHANDLE PartitionHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
