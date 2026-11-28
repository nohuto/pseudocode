/*
 * XREFs of RssQueueResetInitialState @ 0x1C0210DEC
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C01E5B90 (RssBindingWorkQueueRoutine.c)
 *     RssControlAddInterface @ 0x1C01E6160 (RssControlAddInterface.c)
 *     RssDeleteBinding @ 0x1C01F0000 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C0210DBC (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueResetInitialState()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  RssGlobalWorkItem |= 2u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
