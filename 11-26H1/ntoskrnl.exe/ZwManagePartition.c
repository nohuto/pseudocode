/*
 * XREFs of ZwManagePartition
 * Callers:
 *     DifZwManagePartitionWrapper
 *     ExpAddNonMirroredRanges
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwManagePartition(
        HANDLE TargetHandle,
        HANDLE SourceHandle,
        PARTITION_INFORMATION_CLASS PartitionInformationClass,
        PVOID PartitionInformation,
        ULONG PartitionInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
