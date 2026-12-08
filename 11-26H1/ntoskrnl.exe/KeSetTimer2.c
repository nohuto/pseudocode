/*
 * XREFs of KeSetTimer2
 * Callers:
 *     ?SmHighMemPriorityTimerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     DifKeSetTimer2Wrapper
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageRecord
 *     EtwpEnableKernelTrace
 *     ExInitializeTimeRefresh
 *     ExpSetTimerObject2
 *     ExpTimeRefreshWork
 *     ExpWorkQueueManagerThread
 *     ExSetTimer
 *     ExStartStopWorkQueueProvider
 *     HalpBlkInitSystem
 *     KiForceParkDutyCycleDpcCallback
 *     KiInitializeIdealProcessorRebalancer
 *     KiProcessPendingForegroundBoosts
 *     KiTriggerForegroundBoostDpc
 *     MiStoreEvictThread
 *     NtCreateWorkerFactory
 *     NtSetInformationWorkerFactory
 *     NtSetTimer
 *     NtSetTimerEx
 *     PopAdaptiveStandbySetPolicyTimer
 *     PopCheckPowerSourceAfterRtcWakeSet
 *     PopDirectedDripsStartDisengageTimer
 *     PopDripsWatchdogScheduleNextTimer
 *     PopIdleArmAoAcDozeS4Timer
 *     PopNetArmRefreshTimer
 *     PopNetResiliencyPhaseStateChanged
 *     PopPowerAggregatorDozeTimerArm
 *     PopPowerAggregatorSessionSwitchWorker
 *     PopPowerButtonWorkCallback
 *     PopPowerRequestDebounceTimerWorker
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestSetExecutionRequiredTimeoutTimer
 *     PopSleepstudyStartNextSession
 *     PopThermalEventTransitionDisableDeepSleep
 *     PopThermalUpdateTelemetryClientCount
 *     PopThermalWorker
 *     PopUserShutdownScenarioNotifyWinlogonCallout
 *     PpmCheckArmPeriod
 *     PpmRegisterPerfStates
 *     RtlpHpEnvCompactionSchedule
 *     WdtpArmTimer
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiAcquireTimer2CollectionLockIfInserted
 *     KiAcquireTimer2LockUnlessDisabled
 *     KiHvEnlightenedGuestPriorityKick
 *     KiInsertTimer2WithCollectionLockHeld
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveTimer2
 *     KiRequestTimer2Expiration
 *     KiSendClockInterruptToTargetProcessor
 *     KiTraceSetTimer2
 *     KiUpdateTimer2Collections
 *     KxWaitForSpinLockAndAcquire
 *     PsTimerResolutionActive
 *     RtlGetInterruptTimePrecise
 *     RtlGetSystemTimePrecise
 */

__int64 KeSetTimer2(__int64 a1, __int64 a2, __int64 a3, PEXT_SET_PARAMETERS a4, ...)
{
  int v4; // r15d
  __int64 v6; // r12
  int v9; // edx
  unsigned __int8 CurrentIrql; // bp
  ULONGLONG InterruptTimePrecise; // rax
  unsigned __int64 v12; // rdi
  __int64 v13; // rsi
  char LowPart; // r14
  int v15; // r15d
  int v16; // eax
  char v17; // al
  char v18; // dl
  char v19; // si
  int v20; // r8d
  signed __int32 v21; // edx
  signed __int32 v22; // eax
  signed __int32 v23; // edx
  __int64 NoWakeTolerance; // rax
  char v26; // al
  char v27; // r8
  char v28; // dl
  bool v29; // zf
  __int64 v30; // r8
  __int64 v31; // rax
  ULONGLONG SystemTimePrecise; // rax
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  char v34; // [rsp+70h] [rbp+8h]
  char v35; // [rsp+78h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp+18h] BYREF
  int v37; // [rsp+88h] [rbp+20h]

  v6 = a3;
  if ( a3 && a3 < (unsigned int)KeMinimumIncrement )
  {
    v6 = (unsigned int)KeMinimumIncrement;
  }
  v9 = *(unsigned __int8 *)(a1 + 129);
  v34 = *(_BYTE *)(a1 + 129);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
    LOBYTE(v9) = v34;
  }
  v35 = 0;
  if ( a2 > 0 )
  {
    v35 = 1;
    if ( (v9 & 4) != 0 )
    {
      SystemTimePrecise = RtlGetSystemTimePrecise();
      LOBYTE(v9) = v34;
      v30 = SystemTimePrecise;
    }
    else
    {
      v30 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    v31 = 0LL;
    if ( a2 > v30 )
    {
      v31 = v30 - a2;
    }
    a2 = v31;
  }
  if ( (v9 & 4) != 0 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  else
  {
    InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v12 = InterruptTimePrecise - a2;
  if ( InterruptTimePrecise >= a2 || v12 == -1LL )
  {
    v12 = -2LL;
  }
  v13 = v12;
  if ( a4 && *(_BYTE *)(a1 + 130) != 23 )
  {
    NoWakeTolerance = a4->NoWakeTolerance;
    if ( NoWakeTolerance == -1 )
    {
      v13 = -1LL;
    }
    else
    {
      v13 = NoWakeTolerance + v12;
      if ( NoWakeTolerance + v12 < v12 || v13 == -1 )
      {
        v13 = -2LL;
      }
    }
  }
  LOBYTE(v4) = 0;
  LowPart = 0;
  v37 = v4;
  LOBYTE(PerformanceCounter.LowPart) = 0;
  if ( !KiAcquireTimer2LockUnlessDisabled(a1) )
  {
    v15 = 1;
    if ( KiAcquireTimer2CollectionLockIfInserted(a1) )
    {
      KiRemoveTimer2(a1);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64((volatile signed __int64 *)&KiTimer2CollectionLock, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)&KiTimer2CollectionLock, retaddr);
      }
      v16 = 1;
    }
    else
    {
      v26 = *(_BYTE *)(a1 + 1);
      if ( (v26 & 0xF) == 0 )
      {
LABEL_18:
        v17 = v35;
        *(_DWORD *)(a1 + 4) = 0;
        *(_QWORD *)(a1 + 72) = v12;
        *(_QWORD *)(a1 + 80) = v13;
        v18 = *(_BYTE *)(a1 + 129);
        *(_BYTE *)(a1 + 128) = v17;
        *(_QWORD *)(a1 + 88) = v6;
        if ( KiGlobalTimerResolutionRequests )
        {
          v29 = (v18 & 0x10) == 0;
        }
        else
        {
          if ( (v18 & 0x2E) != 0 )
          {
LABEL_20:
            v19 = 0;
            v35 = 0;
            if ( v15 == 1 )
            {
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
              {
                if ( _interlockedbittestandset64((volatile signed __int32 *)&KiTimer2CollectionLock, 0LL) )
                {
                  KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&KiTimer2CollectionLock);
                }
              }
              else
              {
                KiAcquireSpinLockInstrumented((volatile signed __int32 *)&KiTimer2CollectionLock);
              }
              KiInsertTimer2WithCollectionLockHeld(a1, 1, &PerformanceCounter, (bool *)&v35);
              v19 = v35;
              LowPart = PerformanceCounter.LowPart;
            }
            v20 = v15;
            if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
            {
              LOBYTE(v4) = v37;
              KiTraceSetTimer2(a1, v37, v20);
            }
            else
            {
              v21 = *(_DWORD *)a1;
              v22 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)a1,
                      (v15 << 8) | *(_DWORD *)a1 & 0xFFFFF07F,
                      *(_DWORD *)a1);
              if ( v21 != v22 )
              {
                do
                {
                  v23 = v22;
                  v22 = _InterlockedCompareExchange((volatile signed __int32 *)a1, (v15 << 8) | v22 & 0xFFFFF07F, v22);
                }
                while ( v23 != v22 );
              }
              if ( v15 == 1 )
              {
                if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
                {
                  _InterlockedAnd64((volatile signed __int64 *)&KiTimer2CollectionLock, 0LL);
                }
                else
                {
                  KiReleaseSpinLockInstrumented((volatile signed __int64 *)&KiTimer2CollectionLock, retaddr);
                }
              }
              LOBYTE(v4) = v37;
            }
            if ( v19 )
            {
              KiHvEnlightenedGuestPriorityKick(
                KeGetCurrentPrcb(),
                (struct _KPRCB *)KiProcessorBlock[(unsigned int)KiClockTimerOwner],
                KiVpThreadSystemWorkPriority);
            }
            if ( KiForceIdleDisabled || KiForceIdleState != 4 )
            {
              if ( LowPart )
              {
                KiRequestTimer2Expiration();
              }
              else if ( (v34 & 4) != 0
                     && v12 < *(_QWORD *)&SharedUserData.InterruptTime.LowPart + (unsigned __int64)KeMaximumIncrement
                     && (!KiClockOwnerOneShotRequest
                      || v12 < KiClockOwnerOneShotRequest
                      && KiClockOwnerOneShotRequest - v12 > (unsigned int)KeMinimumIncrement) )
              {
                KiSendClockInterruptToTargetProcessor(KiClockTimerOwner);
              }
            }
            goto LABEL_41;
          }
          if ( !PsTimerResolutionActive((__int64)KeGetCurrentThread()->ApcState.Process) )
          {
            if ( !v27 )
            {
              goto LABEL_20;
            }
            v28 = v18 & 0xEF;
LABEL_64:
            *(_BYTE *)(a1 + 129) = v28;
            KiUpdateTimer2Collections((_BYTE *)a1);
            goto LABEL_20;
          }
          v29 = v27 == 0;
        }
        if ( !v29 )
        {
          goto LABEL_20;
        }
        v28 = v18 | 0x10;
        goto LABEL_64;
      }
      v29 = (v26 & 4) == 0;
      v15 = 8;
      v16 = (unsigned __int8)v37;
      if ( v29 )
      {
        v16 = 1;
      }
    }
    v37 = v16;
    goto LABEL_18;
  }
LABEL_41:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return (unsigned __int8)v4;
}
