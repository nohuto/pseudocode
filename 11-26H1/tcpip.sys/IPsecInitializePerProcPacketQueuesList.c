/*
 * XREFs of IPsecInitializePerProcPacketQueuesList
 * Callers:
 *     IPSecInitializePacketProcessingModule
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportErrorIPSec
 */

__int64 IPsecInitializePerProcPacketQueuesList()
{
  ULONG MaximumProcessorCount; // ebp
  __int64 v1; // rsi
  ULONG i; // edi
  KSPIN_LOCK *v3; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = WfpPoolAllocNonPaged(24LL * MaximumProcessorCount, 'qbPI', &gPacketBatchingQueuesList);
  if ( v1 )
  {
    if ( gPacketBatchingQueuesList )
    {
      WfpPoolFree((void **)&gPacketBatchingQueuesList);
      gPacketBatchingQueuesList = 0LL;
      gPacketBatchingQueuesListInit = 0;
    }
    WfpReportErrorIPSec(v1, "IPsecInitializePerProcPacketQueuesList", 627LL);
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
