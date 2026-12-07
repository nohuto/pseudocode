/*
 * XREFs of ?KiIdealProcessorRebalancerTimerCallback@@YAXPEAU_KTIMER2@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 */

void __fastcall KiIdealProcessorRebalancerTimerCallback(struct _KTIMER2 *a1, void *a2)
{
  char v2; // bl

  v2 = 0;
  KeAcquireSpinLockAtDpcLevel(&qword_140E16568);
  byte_140E16571 |= 1u;
  if ( !byte_140E16570 )
  {
    byte_140E16570 = 1;
    v2 = 1;
  }
  KxReleaseSpinLock(&qword_140E16568);
  if ( v2 )
  {
    ExQueueWorkItem(&stru_140E16548, (WORK_QUEUE_TYPE)48);
  }
}
