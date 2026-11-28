/*
 * XREFs of IppDeferUpdatePathOffloadState @ 0x1C0162D50
 * Callers:
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0051F9C (IppSetNextHopInPathUnderLock.c)
 *     IppUpdatePathMtu @ 0x1C015D4D4 (IppUpdatePathMtu.c)
 * Callees:
 *     IppReferencePath @ 0x1C009E600 (IppReferencePath.c)
 *     IppMarkPathDirty @ 0x1C01631C4 (IppMarkPathDirty.c)
 */

void __fastcall IppDeferUpdatePathOffloadState(__int64 a1)
{
  struct _IO_WORKITEM **PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v4; // rcx

  if ( (IppMarkPathDirty(a1) & 7) == 2 )
  {
    PoolWithTag = (struct _IO_WORKITEM **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x69777049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      *PoolWithTag = WorkItem;
      if ( WorkItem )
      {
        IppReferencePath(a1);
        v4 = *PoolWithTag;
        PoolWithTag[1] = (struct _IO_WORKITEM *)a1;
        IoQueueWorkItem(v4, IppUpdatePathOffloadStateWorker, DelayedWorkQueue, PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
}
