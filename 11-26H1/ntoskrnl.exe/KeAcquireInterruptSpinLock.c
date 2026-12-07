/*
 * XREFs of KeAcquireInterruptSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForSpinLockAndAcquire
 */

KIRQL __stdcall KeAcquireInterruptSpinLock(PKINTERRUPT Interrupt)
{
  unsigned __int64 SynchronizeIrql; // rdx
  PKINTERRUPT v2; // r11
  unsigned __int8 CurrentIrql; // bl
  volatile signed __int32 *ActualLock; // rcx

  SynchronizeIrql = Interrupt->SynchronizeIrql;
  v2 = Interrupt;
  if ( !(_BYTE)SynchronizeIrql )
  {
    KeBugCheckEx(0x13Bu, 1uLL, (ULONG_PTR)Interrupt, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != (_BYTE)SynchronizeIrql )
  {
    __writecr8(SynchronizeIrql);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, SynchronizeIrql);
  }
  ActualLock = (volatile signed __int32 *)v2->ActualLock;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(ActualLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire(ActualLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented(ActualLock);
  }
  return CurrentIrql;
}
