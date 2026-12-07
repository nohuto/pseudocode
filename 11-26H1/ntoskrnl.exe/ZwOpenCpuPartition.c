/*
 * XREFs of ZwOpenCpuPartition
 * Callers:
 *     DifZwOpenCpuPartitionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwOpenCpuPartition(PHANDLE CpuPartitionHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
