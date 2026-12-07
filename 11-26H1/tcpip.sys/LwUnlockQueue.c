/*
 * XREFs of LwUnlockQueue
 * Callers:
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor
 *     LwDequeueAll
 *     LwEnqueueEx
 *     LwFlushAllEntriesToWorkerRoutineIfNeeded
 *     LwUninitializeQueue
 *     LwWorker
 * Callees:
 *     <none>
 */

void __fastcall LwUnlockQueue(__int64 a1, KIRQL a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( a2 == 2 )
  {
    KeReleaseSpinLockFromDpcLevel(v2);
  }
  else
  {
    KeReleaseSpinLock(v2, a2);
  }
}
