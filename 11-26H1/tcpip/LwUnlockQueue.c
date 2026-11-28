/*
 * XREFs of LwUnlockQueue @ 0x1401722D4
 * Callers:
 *     LwDequeueAll @ 0x140171E50 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x140171EFC (LwEnqueueEx.c)
 *     LwFlushAllEntriesToWorkerRoutineIfNeeded @ 0x140171FA0 (LwFlushAllEntriesToWorkerRoutineIfNeeded.c)
 *     LwUninitializeQueue @ 0x1401721E4 (LwUninitializeQueue.c)
 *     LwWorker @ 0x140172308 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x14019A27C (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUnlockQueue(__int64 a1, KIRQL a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( a2 == 2 )
    KeReleaseSpinLockFromDpcLevel(v2);
  else
    KeReleaseSpinLock(v2, a2);
}
