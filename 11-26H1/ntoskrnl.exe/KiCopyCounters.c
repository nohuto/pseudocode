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

struct _KPRCB *__fastcall KiCopyCounters(__int64 a1)
{
  __int64 v1; // rbp
  unsigned __int8 CurrentIrql; // bl
  __int64 v4; // rsi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int v9; // eax
  __int64 v10; // rdx
  struct _KPRCB *result; // rax

  v1 = *(_QWORD *)(a1 + 360);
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
    v4 = *(_QWORD *)(a1 + 72);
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
    v9 = KiCopyCountersWorker(a1, v1);
    _disable();
  }
  while ( !v9 && v4 != *(_QWORD *)(a1 + 72) );
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  result = KeGetCurrentPrcb();
  if ( (result->PairRegister & 2) != 0 )
  {
    return (struct _KPRCB *)KiUpdateStibpPairing(0LL, v10);
  }
  return result;
}
