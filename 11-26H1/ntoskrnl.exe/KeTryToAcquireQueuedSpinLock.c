/*
 * XREFs of KeTryToAcquireQueuedSpinLock
 * Callers:
 *     DifKeTryToAcquireQueuedSpinLockWrapper
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxTryToAcquireQueuedSpinLock
 */

LOGICAL __stdcall KeTryToAcquireQueuedSpinLock(KSPIN_LOCK_QUEUE_NUMBER Number, PKIRQL OldIrql)
{
  KSPIN_LOCK_QUEUE_NUMBER v3; // r11
  unsigned __int8 CurrentIrql; // bl
  char *v5; // rcx

  v3 = Number;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 16 * v3;
  if ( (unsigned int)KxTryToAcquireQueuedSpinLock((signed __int64)v5, *((_QWORD **)v5 + 1)) )
  {
    *OldIrql = CurrentIrql;
    return 1;
  }
  else
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 0;
  }
}
