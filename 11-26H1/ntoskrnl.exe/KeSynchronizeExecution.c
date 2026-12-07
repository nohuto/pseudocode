/*
 * XREFs of KeSynchronizeExecution
 * Callers:
 *     DifKeSynchronizeExecutionWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiSynchronizePassiveInterruptExecution
 *     KxWaitForSpinLockAndAcquire
 */

BOOLEAN __stdcall KeSynchronizeExecution(
        PKINTERRUPT Interrupt,
        PKSYNCHRONIZE_ROUTINE SynchronizeRoutine,
        PVOID SynchronizeContext)
{
  unsigned __int64 SynchronizeIrql; // rdx
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 *ActualLock; // rcx
  BOOLEAN v9; // si
  unsigned __int64 *v10; // rcx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  SynchronizeIrql = Interrupt->SynchronizeIrql;
  if ( !(_BYTE)SynchronizeIrql )
  {
    return KiSynchronizePassiveInterruptExecution(
             (__int64)Interrupt,
             (__int64)SynchronizeRoutine,
             (__int64)SynchronizeContext);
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
  ActualLock = Interrupt->ActualLock;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)ActualLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)ActualLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)ActualLock);
  }
  v9 = guard_dispatch_icall_no_overrides((__int64)SynchronizeContext);
  v10 = Interrupt->ActualLock;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v10, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v10, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v9;
}
