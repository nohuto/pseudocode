/*
 * XREFs of KiSynchronizeUserIsolationDomainEntry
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
 *     KiSystemServiceExit
 *     KiVirtualizationExceptionDispatchTrap
 *     KiVmbusInterruptDispatch
 *     KxMcheckAlternateReturnDispatchTrap
 *     NtCallEnclave
 *     NtContinue
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 KiSynchronizeUserIsolationDomainEntry()
{
  struct _KPRCB *CurrentPrcb; // rdi
  struct _LIST_ENTRY *Flink; // rsi
  _KCORE_CONTROL_BLOCK_SHADOW *CoreControlBlockShadow; // rbx
  struct _LIST_ENTRY *NextIsolationDomain; // rax
  __int64 CoreControlBlockIndex; // r14
  unsigned int v5; // ebp
  struct _LIST_ENTRY *v6; // rax
  char v8; // dl
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *v11; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  int v15; // r9d
  bool v16; // r8
  unsigned int v17; // edi

  CurrentPrcb = KeGetCurrentPrcb();
  Flink = CurrentPrcb->CurrentThread[1].SavedApcState.ApcListHead[0].Flink;
  if ( !Flink )
  {
    return 0LL;
  }
  CoreControlBlockShadow = CurrentPrcb->CoreControlBlock->CoreControlBlockShadow;
  if ( CoreControlBlockShadow->TotalProcessors == 1 )
  {
    CoreControlBlockShadow->CurrentIsolationDomain = (volatile unsigned __int64)Flink;
    return 0LL;
  }
  NextIsolationDomain = (struct _LIST_ENTRY *)CoreControlBlockShadow->NextIsolationDomain;
  CoreControlBlockIndex = CurrentPrcb->CoreControlBlockIndex;
  if ( NextIsolationDomain == (struct _LIST_ENTRY *)1 || NextIsolationDomain == Flink )
  {
    v5 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)CoreControlBlockShadow, 0LL) )
    {
      do
      {
        if ( (++v5 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v5);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CoreControlBlockShadow->Lock );
    }
    v6 = (struct _LIST_ENTRY *)CoreControlBlockShadow->NextIsolationDomain;
    if ( v6 == (struct _LIST_ENTRY *)1 )
    {
      CoreControlBlockShadow->NextIsolationDomain = (volatile unsigned __int64)Flink;
    }
    else if ( v6 != Flink )
    {
LABEL_21:
      _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
      goto LABEL_22;
    }
    if ( CoreControlBlockShadow->TotalProcessors == ++CoreControlBlockShadow->NewDomainProcessors
                                                  + CoreControlBlockShadow->IdleProcessors )
    {
      CoreControlBlockShadow->CurrentIsolationDomain = CoreControlBlockShadow->NextIsolationDomain;
      CoreControlBlockShadow->NewDomainProcessors = 0;
      CoreControlBlockShadow->NextIsolationDomain = 1LL;
      _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
      return 0LL;
    }
    CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 2;
    _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
    v8 = 0;
    v15 = 0;
    do
    {
      if ( (struct _LIST_ENTRY *)CoreControlBlockShadow->CurrentIsolationDomain == Flink )
      {
        goto LABEL_15;
      }
      _mm_pause();
      v16 = (unsigned int)++v15 > 0x1388;
      if ( CurrentPrcb->NextThread )
      {
        v16 = 1;
      }
    }
    while ( !CurrentPrcb->DpcRequestSummary && !v16 );
    v17 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)CoreControlBlockShadow, 0LL) )
    {
      do
      {
        if ( (++v17 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v17);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CoreControlBlockShadow->Lock );
    }
    v8 = 1;
    if ( (struct _LIST_ENTRY *)CoreControlBlockShadow->CurrentIsolationDomain == Flink )
    {
LABEL_15:
      CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 0;
      if ( v8 )
      {
        _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
      }
      return 0LL;
    }
    if ( CoreControlBlockShadow->NewDomainProcessors-- == 1 )
    {
      CoreControlBlockShadow->NextIsolationDomain = 1LL;
    }
    CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 0;
    goto LABEL_21;
  }
LABEL_22:
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  v11 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v11->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v13 = *SchedulerAssist;
    do
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
    }
    while ( v14 != v13 );
    if ( (v13 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v11);
    }
  }
  _enable();
  _mm_pause();
  _disable();
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 1LL;
}
