/*
 * XREFs of IPsecInitializePerProcPacketQueuesList @ 0x14019A1A8
 * Callers:
 *     IPSecInitializePacketProcessingModule @ 0x140199618 (IPSecInitializePacketProcessingModule.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 IPsecInitializePerProcPacketQueuesList()
{
  ULONG MaximumProcessorCount; // ebp
  __int64 v1; // rsi
  ULONG i; // edi
  KSPIN_LOCK *v3; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = WfpPoolAllocNonPaged(24LL * MaximumProcessorCount, 0x71625049u, &gPacketBatchingQueuesList);
  if ( v1 )
  {
    if ( gPacketBatchingQueuesList )
    {
      WfpPoolFree((void **)&gPacketBatchingQueuesList);
      gPacketBatchingQueuesList = 0LL;
      gPacketBatchingQueuesListInit = 0;
    }
    WfpReportErrorIPSec(v1, (int)"IPsecInitializePerProcPacketQueuesList", 627);
  }
  else
  {
    for ( i = 0; i < MaximumProcessorCount; v3[1] = (KSPIN_LOCK)(v3 + 1) )
    {
      v3 = (KSPIN_LOCK *)(gPacketBatchingQueuesList + 24LL * i);
      KeInitializeSpinLock(v3);
      ++i;
      v3[2] = (KSPIN_LOCK)(v3 + 1);
    }
    gPacketBatchingQueuesListInit = 1;
  }
  return v1;
}
