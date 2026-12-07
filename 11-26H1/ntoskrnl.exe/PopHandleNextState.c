/*
 * XREFs of PopHandleNextState
 * Callers:
 *     PopInvokeStateHandlerTargetProcessor
 *     PopIssueNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlEnlightenProcessor
 *     HvlNotifyLongSpinWait
 *     KdPowerTransition
 *     KeDisableInterrupts
 *     KeFlushCurrentTbImmediately
 *     KeForceAttachProcess
 *     KeForceDetachProcess
 *     KeQueryPerformanceCounter
 *     KeRestoreExtendedAndSupervisorState
 *     KeRestoreIptStateAfterProcessorComesOnline
 *     KeRestoreProcessorSpecificFeatures
 *     KeResumeClockTimer
 *     KeSaveExtendedAndSupervisorState
 *     KeSaveIptStateBeforeProcessorGoesOffline
 *     KeSaveProcessorSpecificFeatures
 *     KeSuspendClockTimer
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     PopFxNotifySystemStateTransition
 *     PopRestoreHiberContext
 *     PopSstDiagInitializeResumeTimer
 *     PpmResetPerfEngineForProcessor
 */

void __fastcall PopHandleNextState(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v3; // ebx
  __int64 v4; // rsi
  int v6; // eax
  unsigned __int64 v7; // rbx
  struct _KPRCB *v8; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  int v12; // ebx
  _QWORD *v13; // rdx
  unsigned __int8 CurrentIrql; // r11
  __int64 v15; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  v3 = 0;
  v4 = a2;
  while ( *(_DWORD *)(a1 + 56) == *(_DWORD *)v4 )
  {
    if ( (++v3 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v3);
    }
    else
    {
      _mm_pause();
    }
  }
  v6 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)v4 = v6;
  if ( v6 == 13 )
  {
    KeResumeClockTimer(a1);
    PpmResetPerfEngineForProcessor((__int64)CurrentPrcb, 0, *(_QWORD *)(a1 + 64));
    if ( *(_BYTE *)(v4 + 4) )
    {
      v8 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v8->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v10 = *SchedulerAssist;
        do
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
        }
        while ( v11 != v10 );
        if ( (v10 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v8);
        }
      }
      _enable();
    }
    v7 = *(unsigned __int8 *)(v4 + 7);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
    }
    __writecr8(v7);
LABEL_10:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
  }
  else
  {
    switch ( v6 )
    {
      case 2:
        PopFxNotifySystemStateTransition((__int64)CurrentPrcb, 1, dword_140F1114C);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 3:
        KeSaveIptStateBeforeProcessorGoesOffline();
        *(_BYTE *)(v4 + 5) = 0;
        if ( ((SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
        {
          *(_BYTE *)(v4 + 5) = (int)KeSaveExtendedAndSupervisorState(
                                      (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL,
                                      (void *)(v4 + 8)) >= 0;
        }
        KeSaveProcessorSpecificFeatures((unsigned __int64 *)(v4 + 112));
        *(_QWORD *)(v4 + 128) = KeGetPcr();
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 4:
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 15 )
        {
          __writecr8(0xFuLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = 15;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
        }
        *(_BYTE *)(v4 + 7) = CurrentIrql;
        *(_BYTE *)(v4 + 4) = KeDisableInterrupts();
        KeSuspendClockTimer(v15);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 5:
        if ( KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess )
        {
          goto LABEL_10;
        }
        *(_BYTE *)(v4 + 6) = 1;
        KeForceAttachProcess(PsInitialSystemProcess, (_OWORD *)(v4 + 64), 1);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 6:
        if ( (PopSimulate & 0x800000) != 0 && *(_QWORD *)(a1 + 8) )
        {
          PoResumeFromHibernate = 1;
          *(_DWORD *)(v4 + 120) = 0;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        }
        else
        {
          if ( !CurrentPrcb->Number && !*(_QWORD *)(a1 + 8) )
          {
            KdPowerTransition(4);
          }
          v12 = guard_dispatch_icall_no_overrides(
                  *(_QWORD *)(*(_QWORD *)a1 + 16LL),
                  *(_QWORD *)(a1 + 8),
                  *(_QWORD *)(a1 + 16),
                  *(unsigned int *)(a1 + 48),
                  a1 + 72);
          if ( !CurrentPrcb->Number )
          {
            if ( !PoResumeFromHibernate )
            {
              KdPowerTransition(1);
            }
            if ( !CurrentPrcb->Number )
            {
              PopSstDiagInitializeResumeTimer();
              if ( !CurrentPrcb->Number )
              {
                qword_140F11880 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F0C250;
              }
            }
          }
          *(_DWORD *)(v4 + 120) = v12;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        }
        break;
      case 7:
        HvlEnlightenProcessor(1);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 8:
        KeRestoreProcessorSpecificFeatures((unsigned __int64 *)(v4 + 112));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 9:
        PopRestoreHiberContext(*(_QWORD *)(a1 + 24));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 10:
        KeFlushCurrentTbImmediately(0x140000000uLL);
        __wbinvd();
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 11:
        if ( !*(_BYTE *)(v4 + 6) )
        {
          goto LABEL_10;
        }
        KeForceDetachProcess(v4 + 64, 1);
        *(_BYTE *)(v4 + 6) = 0;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 12:
        v13 = *(_QWORD **)(a1 + 32);
        if ( !*v13 )
        {
          goto LABEL_10;
        }
        guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 40), v13[1], *(unsigned __int8 *)(a1 + 44));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 14:
        PopFxNotifySystemStateTransition((__int64)CurrentPrcb, 0, dword_140F1114C);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      case 15:
        if ( *(_BYTE *)(v4 + 5) )
        {
          KeRestoreExtendedAndSupervisorState(v4 + 8);
        }
        KeRestoreIptStateAfterProcessorComesOnline();
        PpmResetPerfEngineForProcessor((__int64)CurrentPrcb, 1, *(_QWORD *)(a1 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
        break;
      default:
        goto LABEL_10;
    }
  }
}
