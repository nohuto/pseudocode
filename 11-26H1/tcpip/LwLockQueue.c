/*
 * XREFs of LwLockQueue @ 0x1401721B0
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

KIRQL __fastcall LwLockQueue(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( !a2 )
    return KeAcquireSpinLockRaiseToDpc(v2);
  KeAcquireSpinLockAtDpcLevel(v2);
  return 2;
}
