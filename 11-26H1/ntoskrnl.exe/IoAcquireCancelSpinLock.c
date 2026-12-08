/*
 * XREFs of IoAcquireCancelSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __stdcall IoAcquireCancelSpinLock(PKIRQL Irql)
{
  unsigned __int8 CurrentIrql; // bl
  void *ArbitraryUserPointer; // rax
  volatile __int64 *v4; // rdx
  __int64 v5; // rcx
  struct _KLOCK_ENTRY *v6; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
  v4 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 15);
  v5 = (__int64)ArbitraryUserPointer + 112;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v6 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v4, v5);
    if ( v6 )
    {
      KxWaitForLockOwnerShip(v5, v6);
    }
    *Irql = CurrentIrql;
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v5, v4);
    *Irql = CurrentIrql;
  }
}
