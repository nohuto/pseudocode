/*
 * XREFs of MiHugePagesSupported
 * Callers:
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiAllocateVirtualMemoryPrepare
 *     MiInitializeCreateSectionPacket
 *     MmManagePartitionMoveMemory
 * Callees:
 *     <none>
 */

__int64 MiHugePagesSupported()
{
  return _bittest64(&KeFeatureBits, 0x25u);
}
