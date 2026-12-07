/*
 * XREFs of IoUpdateDumpPhysicalRanges
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiHotAddPartitionMemory
 *     MiRemovePhysicalMemory
 *     MiRemovePhysicalMemoryBatchComplete
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopConstructInMemoryDumpHeader
 *     IopGetPhysicalMemoryBlock
 *     KeLeaveCriticalRegionThread
 */

_QWORD *IoUpdateDumpPhysicalRanges()
{
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *PhysicalMemoryBlock; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( CrashdmpImageEntry && CrashdmpInitialized == 1 && ExAcquireResourceExclusiveLite(&IopCrashDumpLock, 1u) )
  {
    PhysicalMemoryBlock = IopGetPhysicalMemoryBlock();
    if ( PhysicalMemoryBlock )
    {
      guard_dispatch_icall_no_overrides((__int64)PhysicalMemoryBlock);
    }
    ExReleaseResourceLite(&IopCrashDumpLock);
  }
  if ( OfflineDumpEnabled )
  {
    IopConstructInMemoryDumpHeader();
  }
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
