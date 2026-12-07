/*
 * XREFs of CmpArmDelayedCloseTimer
 * Callers:
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     ExQueueWorkItem
 */

void CmpArmDelayedCloseTimer()
{
  if ( !_InterlockedExchange(&CmpDelayCloseWorkItemActive, 1) )
  {
    ExQueueWorkItem(&CmpDelayCloseWorkItem, DelayedWorkQueue);
  }
}
