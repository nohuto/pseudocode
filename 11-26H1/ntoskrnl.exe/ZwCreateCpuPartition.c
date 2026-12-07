/*
 * XREFs of ZwCreateCpuPartition
 * Callers:
 *     DifZwCreateCpuPartitionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateCpuPartition(
        PHANDLE CpuPartitionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
