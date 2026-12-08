/*
 * XREFs of KiCopyCounters
 * Callers:
 *     KiApcInterruptDispatchTrap
 *     KiBoundFaultDispatchTrap
 *     KiChainedDispatch
 *     KiControlProtectionFaultDispatchTrap
 *     KiDispatchUserModeEventVectorContinue
 *     KiDpcInterruptDispatchTrap
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInvalidOpcodeFaultDispatchTrap
 *     KiIpiInterruptDispatchTrap
 *     KiIsrLinkageDispatchTrap
 *     KiPageFaultDispatchTrap
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterruptDispatchTrap
 *     KiSystemServiceDispatch
 *     KiSystemServiceExit
 *     KiVirtualizationExceptionDispatchTrap
 *     KiVmbusInterruptDispatch
 *     KxMcheckAlternateReturnDispatchTrap
 *     NtCallEnclave
 *     NtContinue
 * Callees:
 *     KiCopyCountersWorker
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateStibpPairing
 */

struct _KPRCB *__fastcall KiCopyCounters(struct _KTHREAD *a1)
{
  PVOID SparePtr; // rbp
  unsigned __int8 CurrentIrql; // bl
  volatile unsigned __int64 CycleTime; // rsi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int v9; // eax
  struct _KPRCB *result; // rax

  SparePtr = a1->WaitBlock[0].SparePtr;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  do
  {
    CycleTime = a1->CycleTime;
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v7 = *SchedulerAssist;
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange(SchedulerAssist, v7 & 0xFFDFFFFF, v7);
      }
      while ( v8 != v7 );
      if ( (v7 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v9 = KiCopyCountersWorker((__int64)a1, (__int64)SparePtr);
    _disable();
  }
  while ( !v9 && CycleTime != a1->CycleTime );
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  result = KeGetCurrentPrcb();
  if ( (result->PairRegister & 2) != 0 )
  {
    return (struct _KPRCB *)KiUpdateStibpPairing(0LL);
  }
  return result;
}
