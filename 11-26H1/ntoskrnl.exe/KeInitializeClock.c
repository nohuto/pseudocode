/*
 * XREFs of KeInitializeClock
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EmClientQueryRuleState
 *     Feature_Servicing_Kernel_TimeUpdateLockContentionFix__private_IsEnabledDeviceUsageNoInline
 *     KeQueryPerformanceCounter
 *     KiInitializeProcessorCycleAccumulation
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetNextClockTickDueTime
 *     KiSetPendingTick
 *     KiSetupTimeIncrement
 *     PoTraceDynamicTickDisabled
 *     RtlRbInsertNodeEx
 *     strstr
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void __fastcall KeInitializeClock(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // r12
  int v3; // eax
  struct _KPRCB *v4; // r15
  __int64 *v5; // rcx
  unsigned __int8 CurrentIrql; // si
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 Root; // rdx
  BOOLEAN v10; // r8
  unsigned __int64 v11; // rax
  int v12; // eax
  const char *v13; // rcx
  signed __int32 v14[8]; // [rsp+0h] [rbp-80h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 ClockTickDueTime; // [rsp+48h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp-30h] BYREF
  _OWORD v18[2]; // [rsp+58h] [rbp-28h] BYREF

  ClockTickDueTime = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  memset(v18, 0, 29);
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (_DWORD)BugCheckParameter2 )
  {
    if ( (_DWORD)BugCheckParameter2 == 1 )
    {
      v15 = (unsigned int)Feature_TickAccumulationFromAccountingPeriods__private_featureState;
      if ( (Feature_TickAccumulationFromAccountingPeriods__private_featureState & 0x10) == 0 )
      {
        LODWORD(v15) = Feature_TickAccumulationFromAccountingPeriods__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_TickAccumulationFromAccountingPeriods__private_descriptor,
          Feature_TickAccumulationFromAccountingPeriods__private_featureState | 1,
          3,
          1LL);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v15,
          3,
          (__int64)&Feature_TickAccumulationFromAccountingPeriods__private_descriptor);
      }
      KiTickAccumulationFromAccountingPeriods = 1;
      if ( KiClockTimerPerCpu )
      {
        if ( !KiSerializeTimerExpiration )
        {
          v15 = (unsigned int)Feature_PerProcessorClockTickServer__private_featureState;
          if ( (Feature_PerProcessorClockTickServer__private_featureState & 0x10) == 0 )
          {
            LODWORD(v15) = Feature_PerProcessorClockTickServer__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_PerProcessorClockTickServer__private_descriptor,
              Feature_PerProcessorClockTickServer__private_featureState | 1,
              3,
              1LL);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v15,
              3,
              (__int64)&Feature_PerProcessorClockTickServer__private_descriptor);
          }
        }
        KiClockTimerPerCpuTickScheduling = 1;
      }
      if ( KiEnableTickAccumulationFromAccountingPeriods )
      {
        KiTickAccumulationFromAccountingPeriods = KiEnableTickAccumulationFromAccountingPeriods == 1;
      }
      if ( KiEnableClockTimerPerCpuTickScheduling && KiClockTimerPerCpu )
      {
        KiClockTimerPerCpuTickScheduling = KiEnableClockTimerPerCpuTickScheduling == 1;
      }
      v3 = KeMaximumIncrement;
      if ( (KiVelocityFlags & 0x40000) != 0 )
      {
        v3 = 17400;
      }
      KiTimeUpdateTolerance = 500LL;
      KeQuantumEndTimerIncrement = v3;
      if ( (unsigned int)Feature_Servicing_Kernel_TimeUpdateLockContentionFix__private_IsEnabledDeviceUsageNoInline() )
      {
        KiTimeUpdateTryAcquireTickLock = 1;
        KiClockTimerReducePreciseTimeQueries = 1;
      }
      v4 = KeGetCurrentPrcb();
      KeQueryPerformanceCounter(&PerformanceFrequency);
      KiClockStateUpdateTimeout = 5 * PerformanceFrequency.QuadPart;
      v5 = KiProcessorBlock;
      *(_BYTE *)(KiProcessorBlock[(unsigned int)KiClockTimerOwner] + 33) = 1;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
      }
      *(_WORD *)&v4->ClockTimerState.ClockActive = 1;
      KiClockState = 0;
      guard_dispatch_icall_no_overrides((__int64)v5);
      KiSetPendingTick(0);
      guard_dispatch_icall_no_overrides(v7);
      LOBYTE(v8) = 1;
      guard_dispatch_icall_no_overrides(v8);
      Root = (unsigned __int64)KiClockIntervalRequests.Root;
      KeNonHrTimeIncrement = KeMaximumIncrement;
      KePseudoHrTimeIncrement = KeMaximumIncrement;
      KiLastPseudoHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      dword_140F2753C = KeMaximumIncrement;
      if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 && KiClockIntervalRequests.Root )
      {
        Root = (unsigned __int64)&KiClockIntervalRequests ^ (unsigned __int64)KiClockIntervalRequests.Root;
      }
      v10 = 0;
      if ( Root )
      {
        while ( 1 )
        {
          if ( KeMaximumIncrement < *(_DWORD *)(Root + 28) )
          {
            v11 = *(_QWORD *)Root;
            if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
            {
              if ( !v11 )
              {
                break;
              }
              v11 ^= Root;
            }
            if ( !v11 )
            {
              break;
            }
          }
          else
          {
            v11 = *(_QWORD *)(Root + 8);
            if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
            {
              if ( !v11 )
              {
                goto LABEL_42;
              }
              v11 ^= Root;
            }
            if ( !v11 )
            {
LABEL_42:
              v10 = 1;
              break;
            }
          }
          Root = v11;
        }
      }
      RtlRbInsertNodeEx(&KiClockIntervalRequests, (PRTL_BALANCED_NODE)Root, v10, &KiDefaultClockIntervalRequest);
      byte_140F27538 = 1;
      if ( KiClockTimerPerCpuTickScheduling )
      {
        KiSetClockTimer(
          (__int64)CurrentPrcb,
          *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart,
          -(__int64)(unsigned int)KeQuantumEndTimerIncrement,
          KeMinimumIncrement,
          3,
          1,
          0);
        KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart, 0);
        ClockTickDueTime = (unsigned int)KiSetNextClockTickDueTime(
                                           *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart,
                                           1);
      }
      else
      {
        guard_dispatch_icall_no_overrides(0LL, KeMaximumIncrement, &ClockTickDueTime);
        KiSetPendingTick(1);
        v12 = KeMaximumIncrement;
        KeTimeIncrement = ClockTickDueTime;
        v4->ClockTimerState.TimeIncrement = ClockTickDueTime;
        v4->ClockTimerState.LastRequestedTimeIncrement = v12;
        KiLastRequestedTimeIncrement = v12;
        v4->ClockTimerState.NextTickDueTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + ClockTickDueTime;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      dword_140F277D0 = KeTimeIncrement;
      dword_140F277D4 = KeTimeIncrement;
      dword_140F277D8 = KiLastRequestedTimeIncrement;
      dword_140F277DC = KiLastRequestedTimeIncrement;
    }
    else
    {
      if ( (_DWORD)BugCheckParameter2 != 2 )
      {
        KeBugCheckEx(0x33u, 1uLL, (unsigned int)BugCheckParameter2, 0LL, 0LL);
      }
      if ( (_BYTE)KiDynamicTickDisableReason )
      {
        goto LABEL_11;
      }
      if ( !HvlHypervisorConnected || (HvlpFlags & 2) != 0 )
      {
        LODWORD(v15) = 1;
        EmClientQueryRuleState(&GUID_EM_CPU_TYPE_INTEL_DTT_DISABLE, &v15);
        if ( (_DWORD)v15 == 2 )
        {
          KiDynamicTickDisableReason = 3;
        }
      }
      if ( (_BYTE)KiDynamicTickDisableReason )
      {
LABEL_11:
        PoTraceDynamicTickDisabled();
        KiForceIdleDisabled = 1;
      }
      _InterlockedOr(v14, 0);
      KiDynamicTickInitialized = 1;
    }
  }
  else
  {
    v13 = *(const char **)(a2 + 216);
    qword_140F277C8 = -1LL;
    qword_140F277E8 = -1LL;
    if ( v13 && strstr(v13, "DISABLEDYNAMICTICK") )
    {
      KiDynamicTickDisableReason = 1;
    }
    guard_dispatch_icall_no_overrides((__int64)v18);
    if ( (v18[0] & 4) != 0 )
    {
      KiClockTimerPerCpu = 1;
    }
    if ( (v18[0] & 2) != 0 )
    {
      KiClockTimerHighLatency = 1;
    }
    if ( (v18[0] & 1) != 0 )
    {
      BYTE3(Mm64BitPhysicalAddress) = 1;
    }
    if ( !(_BYTE)KiDynamicTickDisableReason && (v18[0] & 8) == 0 )
    {
      KiDynamicTickDisableReason = 2;
    }
    KiSetupTimeIncrement(*(unsigned __int64 *)&v18[1], DWORD2(v18[1]));
    KiInitializeProcessorCycleAccumulation((__int64)CurrentPrcb);
  }
}
