/*
 * XREFs of MiGetLargestPageIndex
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiFindLargePageMemory
 *     MiPartitionTransferAllocateLargePages
 *     MiQueryMemoryPhysicalContiguity
 *     MmBuildLargePages
 *     MmManagePartitionCreateLargePages
 *     NtSetInformationVirtualMemory
 * Callees:
 *     <none>
 */

_BOOL8 MiGetLargestPageIndex()
{
  return !_bittest64(&KeFeatureBits, 0x25u);
}
