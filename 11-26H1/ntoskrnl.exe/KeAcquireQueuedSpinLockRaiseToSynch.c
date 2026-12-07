/*
 * XREFs of KeAcquireQueuedSpinLockRaiseToSynch
 * Callers:
 *     DifKeAcquireQueuedSpinLockRaiseToSynchWrapper
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireQueuedSpinLock
 */

unsigned __int8 __fastcall KeAcquireQueuedSpinLockRaiseToSynch(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  volatile __int64 **v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  v3 = (volatile __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 16 * a1);
  KxAcquireQueuedSpinLock((__int64)v3, v3[1]);
  return CurrentIrql;
}
