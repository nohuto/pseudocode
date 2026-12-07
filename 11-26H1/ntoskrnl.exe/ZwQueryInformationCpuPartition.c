/*
 * XREFs of ZwQueryInformationCpuPartition
 * Callers:
 *     DifZwQueryInformationCpuPartitionWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationCpuPartition(
        HANDLE CpuPartitionHandle,
        ULONG CpuPartitionInformationClass,
        PVOID CpuPartitionInformation,
        ULONG CpuPartitionInformationLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
