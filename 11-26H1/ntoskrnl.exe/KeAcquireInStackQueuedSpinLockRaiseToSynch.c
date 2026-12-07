/*
 * XREFs of KeAcquireInStackQueuedSpinLockRaiseToSynch
 * Callers:
 *     DifKeAcquireInStackQueuedSpinLockRaiseToSynchWrapper
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireQueuedSpinLock
 */

void __fastcall KeAcquireInStackQueuedSpinLockRaiseToSynch(volatile __int64 *a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // di

  *(_QWORD *)(a2 + 8) = a1;
  *(_QWORD *)a2 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  *(_BYTE *)(a2 + 16) = CurrentIrql;
  KxAcquireQueuedSpinLock(a2, a1);
}
