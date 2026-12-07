/*
 * XREFs of PpmEventTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline
 *     Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     memset_0
 *     PfLockSharedAcquire
 *     PoEnergyEstimationEnabled
 *     PopAcquireRwLockExclusive
 *     PopExecuteOnTargetProcessors
 *     PopReleaseRwLock
 *     PpmAcquireLock
 *     PpmEventEnergyEstimationRundown
 *     PpmEventHeteroCapabilityInitTable
 *     PpmEventHeteroPolicy
 *     PpmEventHgsContainmentGroupInfo
 *     PpmEventHgsContainmentHwUpdate
 *     PpmEventHgsContainmentPolicyChange
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsHardwareTableResonChanged
 *     PpmEventHgsHardwareTableResonMapTable
 *     PpmEventHgsNormalizedTable
 *     PpmEventParkNodeRestriction
 *     PpmEventParkTopologyDetected
 *     PpmEventPlatformVetoRundown
 *     PpmEventProcessorVetoRundown
 *     PpmEventQosClassPerfSelection
 *     PpmEventQosClassPolicy
 *     PpmEventQosSupport
 *     PpmEventSoftParkLatencyUpdate
 *     PpmEventStaticPolicyRundown
 *     PpmEventTraceAccountingBucketIntervalsRundown
 *     PpmEventTraceCoordinatedIdleStates
 *     PpmEventTraceHeteroSets
 *     PpmEventTraceLPIState
 *     PpmEventTraceParkNodeRundown
 *     PpmEventTracePlatformIdleAccounting
 *     PpmEventTracePpmProfileStatusRundown
 *     PpmEventTraceProcessorIdle
 *     PpmEventTraceProcessorPerformance
 *     PpmEventTraceProcessorPerformanceDomainRundown
 *     PpmEventTraceProcessorPerformanceRundownHv
 *     PpmEventTraceProfiles
 *     PpmEventVetoReasonRundown
 *     PpmEventWpsContainmentMaskDetection
 *     PpmEventWpsInitTableSnapshots
 *     PpmEventWpsParkingTableUpdateReason
 *     PpmHeteroHgsEvaluateContainmentMinPolicyDecision
 *     PpmHeteroHgsGetWpsHint
 *     PpmInfoTraceProfileSettings
 *     PpmReleaseLock
 */

void __fastcall PpmEventTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  __int64 Prcb; // rax
  __int64 i; // rbx
  unsigned int j; // edi
  __int64 v8; // rax
  unsigned int k; // ebx
  __int64 v10; // rdi
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int m; // edi
  __int64 v17; // rsi
  __int64 v18; // rbx
  unsigned int n; // r14d
  __int64 v20; // r10
  __int64 v21; // r11
  unsigned int ii; // r14d
  __int64 v23; // r10
  __int64 v24; // r11
  __int64 v25; // rbx
  unsigned int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+54h] [rbp-ACh] BYREF
  struct _KAFFINITY_EX *v28; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v29; // [rsp+60h] [rbp-A0h]
  __int16 v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+6Ah] [rbp-96h]
  __int16 v32; // [rsp+6Eh] [rbp-92h]
  struct _KAFFINITY_EX v33; // [rsp+70h] [rbp-90h] BYREF

  memset_0(&v33.8, 0, sizeof(v33.8));
  *(_QWORD *)&v33.Count = 2097153LL;
  v31 = 0;
  v32 = 0;
  v26 = 0;
  memset_0(&v33.8, 0, sizeof(v33.8));
  v27 = 3;
  if ( (ControlCode & 0xFFFFFFFD) == 0 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    v29 = KeActiveProcessors.Bitmap[0];
    v30 = 0;
    v28 = &KeActiveProcessors;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v26, (unsigned __int16 **)&v28) )
    {
      Prcb = KeGetPrcb(v26);
      PpmEventTraceProcessorPerformance(Prcb);
    }
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      if ( ControlCode == 2 )
      {
        PpmEventTraceProcessorPerformanceDomainRundown(i);
        PpmEventQosClassPolicy(i, 1);
        PpmEventQosClassPerfSelection(i, 1);
      }
      for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
      {
        v8 = *(_QWORD *)(i + 312);
        if ( *(_DWORD *)(v8 + 1224LL * j + 16) == 1 )
        {
          PpmEventTraceProcessorPerformanceRundownHv(*(__int64 **)(v8 + 1224LL * j));
        }
      }
    }
    if ( ControlCode == 2 )
    {
      PpmEventTraceLPIState();
      PpmEventStaticPolicyRundown();
      PpmEventQosSupport(1);
      PpmEventHeteroPolicy(1);
      if ( (unsigned int)Feature_PpmHighPerfSoftParkLatency__private_IsEnabledDeviceUsageNoInline() )
      {
        PpmEventSoftParkLatencyUpdate(1, 1, PpmHighPerfSoftParkLatencyUs);
      }
      PpmEventTraceHeteroSets(0);
      if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline()
        && PpmHeteroCapability
        && *(_BYTE *)(PpmHeteroCapability + 8) )
      {
        PpmEventHeteroCapabilityInitTable(PpmHeteroCapability, 1);
      }
      if ( PpmHeteroHgsEnabled || PpmHeteroHgsThreadEnabled )
      {
        PpmEventHgsHardwareTable(1);
        PpmEventHgsNormalizedTable();
        if ( PpmHeteroHgsDynamicUpdateReasonEnabled )
        {
          PpmEventHgsHardwareTableResonChanged(1);
          PpmEventHgsHardwareTableResonMapTable();
        }
        if ( PpmHeteroWpsParkingUpdateReasonEnabled )
        {
          PpmEventWpsParkingTableUpdateReason(1);
        }
        if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline()
          && PpmHeteroInitTableCollection
          && *(_BYTE *)(PpmHeteroInitTableCollection + 16) )
        {
          PpmEventWpsInitTableSnapshots(1);
        }
        if ( (PpmHeteroHgsContainmentState & 4) != 0 )
        {
          for ( k = 0; k < PpmParkNumNodes; ++k )
          {
            v10 = 1264LL * k;
            PpmEventHgsContainmentGroupInfo(v10 + PpmParkNodes, 1);
            v11 = PpmHeteroHgsEvaluateContainmentMinPolicyDecision(v10 + PpmParkNodes);
            v15 = *(_QWORD *)(v14 + 1240);
            if ( v15 )
            {
              LOBYTE(v15) = *(_BYTE *)(v15 + 827);
            }
            else
            {
              v15 = 0LL;
            }
            PpmEventHgsContainmentPolicyChange(v15, v12, v13, v11, v15, 1);
            PpmHeteroHgsGetWpsHint(v10 + PpmParkNodes, &v33, &v27);
            PpmEventHgsContainmentHwUpdate((__int64)&v33, (__int64)&v27, 1);
          }
          if ( PpmHeteroWpsContainmentMaskDetectionState )
          {
            PpmEventWpsContainmentMaskDetection((__int64)&PpmHeteroWpsContainmentMaskDetectionState, 1);
          }
        }
      }
    }
    for ( m = 0; m < PpmParkNumNodes; ++m )
    {
      v17 = PpmParkNodes + 1264LL * m;
      PpmEventTraceParkNodeRundown(m, v17);
      PpmEventParkNodeRestriction(1, v17);
      v18 = *(_QWORD *)(v17 + 1248);
      if ( v18 )
      {
        if ( *(_QWORD *)(v18 + 8) )
        {
          for ( n = 0; n < *(_DWORD *)v18; ++n )
          {
            v20 = *(_QWORD *)(v18 + 8);
            v21 = 808LL * n;
            PpmEventParkTopologyDetected(
              *(unsigned __int16 *)(v17 + 4),
              5,
              *(_DWORD *)(v21 + v20 + 4),
              *(_DWORD *)(v21 + v20 + 276),
              *(_DWORD *)(v21 + v20 + 272),
              (_WORD *)(v21 + v20 + 8),
              (_WORD *)(v21 + v20 + 280),
              (_WORD *)(v21 + v20 + 544),
              1);
          }
        }
        if ( *(_QWORD *)(v18 + 552) )
        {
          for ( ii = 0; ii < *(_DWORD *)(v18 + 544); ++ii )
          {
            v23 = *(_QWORD *)(v18 + 552);
            v24 = 808LL * ii;
            PpmEventParkTopologyDetected(
              *(unsigned __int16 *)(v17 + 4),
              2,
              *(_DWORD *)(v24 + v23 + 4),
              *(_DWORD *)(v24 + v23 + 276),
              *(_DWORD *)(v24 + v23 + 272),
              (_WORD *)(v24 + v23 + 8),
              (_WORD *)(v24 + v23 + 280),
              (_WORD *)(v24 + v23 + 544),
              1);
          }
        }
      }
    }
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
    PpmEventTracePpmProfileStatusRundown();
    PpmEventTraceProfiles(1);
    if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_PROFILE_SETTING_RUNDOWN) )
    {
      PpmInfoTraceProfileSettings();
    }
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    PpmReleaseLock(&PpmPerfPolicyLock);
    if ( ControlCode == 2 )
    {
      PpmEventTraceAccountingBucketIntervalsRundown();
      PfLockSharedAcquire((struct _KTHREAD *)&PpmIdlePolicyLock);
      PpmEventTraceCoordinatedIdleStates();
      PpmEventTracePlatformIdleAccounting();
      PpmEventVetoReasonRundown();
      PpmEventPlatformVetoRundown();
      v29 = KeActiveProcessors.Bitmap[0];
      v30 = 0;
      v28 = &KeActiveProcessors;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v26, (unsigned __int16 **)&v28) )
      {
        v25 = KeGetPrcb(v26);
        PpmEventProcessorVetoRundown(v25);
        PpmEventTraceProcessorIdle(v25);
      }
      PopExecuteOnTargetProcessors(
        (__int64)&KeActiveProcessors,
        (__int64)PpmEventTraceProcessorIdleAccounting,
        0LL,
        0LL);
      PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        PpmEventEnergyEstimationRundown();
      }
    }
  }
}
