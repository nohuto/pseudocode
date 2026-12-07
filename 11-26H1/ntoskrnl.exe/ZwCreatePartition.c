/*
 * XREFs of ZwCreatePartition
 * Callers:
 *     DifZwCreatePartitionWrapper
 *     ExpInitializeMemoryMirroring
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreatePartition(
        HANDLE ParentPartitionHandle,
        PHANDLE PartitionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
