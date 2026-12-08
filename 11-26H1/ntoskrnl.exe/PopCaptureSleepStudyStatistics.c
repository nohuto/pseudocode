/*
 * XREFs of PopCaptureSleepStudyStatistics
 * Callers:
 *     PopSleepstudyCaptureSessionStatistics
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExStartRecordingIRTimerExpiries
 *     ExStopRecordingIRTimerExpiries
 *     Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryPerformanceCounter
 *     KeReleaseSpinLock
 *     memcmp
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopCalculateCsSummary
 *     PopCalculateIdleInformation
 *     PopClearConnectedStandbyMarker
 *     PopDiagGetPowerSchemeInfo
 *     PopDiagTraceCsConsumption
 *     PopDiagTraceCsEnterReason
 *     PopDiagTraceCsExitReason
 *     PopDiagTraceFxRundown
 *     PopDirectedDripsNotify
 *     PopFilterCapabilities
 *     PopFxLogSocSubsystemBlockingTimes
 *     PopFxLogSocSubsystemMetadata
 *     PopFxLookupSocSubsystemsByPlatformIdleState
 *     PopFxResetSocSubsystemAccounting
 *     PopFxStartDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopGetEnergyCounter
 *     PopGetModernStandbyTransitionReason
 *     PopGetPowerSettingValue
 *     PopIsHibernateSupported
 *     PopIsLockConsoleTimeoutActive
 *     PopNetIsCompliantNicPresent
 *     PopQueryInputSuppressionCount
 *     PopQueryPowerButtonSuppressionCount
 *     PopQueryRemainingSystemIdleTime
 *     PopReleasePolicyLock
 *     PopSetConnectedStandbyMarker
 *     PpmGetPlatformSelectionVetoCounts
 *     PpmIdleCaptureCsVetoAccounting
 *     PpmIdleStartCsVetoAccounting
 *     PpmResetDripsAccountingSnapshot
 *     PpmSnapDripsAccountingSnapshot
 */

__int64 __fastcall PopCaptureSleepStudyStatistics(void *Buf1, __int64 a2, __int64 a3, __int64 a4)
{
  char IsLockConsoleTimeoutActive; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  bool IsHibernateSupported; // bl
  __int128 v13; // rdi
  int v14; // r14d
  __int64 v15; // r12
  KIRQL v16; // al
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  struct _KLOCK_ENTRIES *v29; // r9
  int ModernStandbyTransitionReason; // ebx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // r8d
  KIRQL v37; // al
  int v38; // ebx
  KIRQL v39; // al
  unsigned int v41; // [rsp+30h] [rbp-D0h] BYREF
  int v42; // [rsp+34h] [rbp-CCh] BYREF
  int v43; // [rsp+38h] [rbp-C8h] BYREF
  int v44; // [rsp+3Ch] [rbp-C4h] BYREF
  int v45; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+44h] [rbp-BCh] BYREF
  int v47; // [rsp+48h] [rbp-B8h] BYREF
  int v48; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v49; // [rsp+50h] [rbp-B0h] BYREF
  int v50; // [rsp+58h] [rbp-A8h]
  __int64 v51; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+68h] [rbp-98h] BYREF
  __int128 v53; // [rsp+70h] [rbp-90h] BYREF
  __int128 v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+90h] [rbp-70h]
  _BYTE v56[80]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v57; // [rsp+F0h] [rbp-10h] BYREF
  __int128 Buf1a; // [rsp+100h] [rbp+0h] BYREF

  v42 = 0;
  v55 = 0LL;
  v51 = 0LL;
  v41 = 0;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  Buf1a = 0LL;
  v57 = 0LL;
  memset_0(v56, 0, 0x4CuLL);
  v50 = *(_DWORD *)(a3 + 12);
  LODWORD(v49) = *(_DWORD *)(a3 + 8);
  IsLockConsoleTimeoutActive = 0;
  v43 = 0;
  v48 = 0;
  v47 = 0;
  v45 = 0;
  v46 = 0;
  v44 = 0;
  if ( !memcmp(Buf1, &GUID_SPM_LOW_POWER_CS, 0x10uLL) )
  {
    IsLockConsoleTimeoutActive = PopIsLockConsoleTimeoutActive();
  }
  if ( *((_QWORD *)&xmmword_140E67C00 + 1) )
  {
    guard_dispatch_icall_no_overrides(a4 + 168);
    *(_QWORD *)(a4 + 168) /= 0xAuLL;
  }
  PopAcquirePolicyLock();
  if ( !memcmp(Buf1, &GUID_SPM_LOW_POWER_CS, 0x10uLL) )
  {
    PopWnfCsEnterScenarioId = a2;
    IsHibernateSupported = 0;
    PopCalculateIdleInformation((__int64)&v53);
    v13 = v53;
    v14 = DWORD2(v54);
    v15 = v54;
    PpmGetPlatformSelectionVetoCounts(dword_140E27480, &v51, &v52);
    if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline() )
    {
      qword_140E27408 = KeQueryPerformanceCounter(0LL).QuadPart;
      dword_140E27410 = v55;
    }
    PopCsConsumption = v50;
    qword_140E272E8 = KiAccumulatedDeepSleepTimerRebasing;
    qword_140E27370 = v51;
    qword_140E272D8 = v13;
    qword_140E27378 = v52;
    dword_140E273A8 = v49;
    qword_140E272C8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    qword_140E272D0 = *((_QWORD *)&v13 + 1);
    dword_140E272E0 = v14;
    qword_140E272F8 = 0LL;
    qword_140E27308 = 0LL;
    qword_140E27358 = 0LL;
    qword_140E27360 = 0LL;
    qword_140E27318 = 0LL;
    qword_140E27328 = 0LL;
    qword_140E27338 = 0LL;
    qword_140E27350 = 0LL;
    qword_140E273B8 = 0LL;
    qword_140E273C0 = 0LL;
    qword_140E273C8 = 0LL;
    qword_140E27368 = v15;
    byte_140E273A4 = 0;
    v16 = KeAcquireSpinLockRaiseToDpc(&qword_140F10FD8);
    qword_140F10FC8 = 0LL;
    qword_140F10FD0 = 0LL;
    PopDisplayOnPerformance = 0LL;
    dword_140F10FE0 = 1;
    KeReleaseSpinLock(&qword_140F10FD8, v16);
    PopGetEnergyCounter(&CsSessionEnergyCounter);
    word_140E27398 = dword_140F11E2C == 0;
    HIBYTE(word_140E27398) = HIBYTE(word_140E27398) & 0xFE | PopNetIsCompliantNicPresent();
    PopGetPowerSettingValue(&GUID_ENERGY_SAVER_POLICY, v17, 3, &v43, 4u, &v41);
    HIBYTE(word_140E27398) = HIBYTE(word_140E27398) & 0xFB | (4 * (v43 & 1));
    PopGetPowerSettingValue(&GUID_VIDEO_POWERDOWN_TIMEOUT, v18, 3, &v44, 4u, &v41);
    dword_140E27380 = v44;
    PopGetPowerSettingValue(&GUID_VIDEO_CONSOLE_LOCK_TIMEOUT, v19, 3, &v45, 4u, &v41);
    dword_140E27384 = v45;
    byte_140E27388 = IsLockConsoleTimeoutActive;
    PopGetPowerSettingValue(&GUID_STANDBY_TIMEOUT, v20, 3, &v46, 4u, &v41);
    dword_140E2738C = v46;
    PopQueryRemainingSystemIdleTime(&dword_140E27390, &dword_140E27394);
    byte_140E273AD = (char)KdDebuggerEnabled;
    v22 = PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)v56);
    if ( v22 >= 0 )
    {
      IsHibernateSupported = PopIsHibernateSupported(v56);
    }
    byte_140E273AC = IsHibernateSupported;
    PopGetPowerSettingValue(&GUID_HIBERNATE_TIMEOUT, v21, 3, &v47, 4u, &v41);
    dword_140E273B0 = v47;
    PopGetPowerSettingValue(&GUID_STANDBY_BUDGET_PERCENT, v23, 3, &v48, 4u, &v41);
    dword_140E273B4 = v48;
    PopGetPowerSettingValue(&GUID_ACTIVE_POWERSCHEME, v24, 3, &Buf1a, 0x10u, &v41);
    PopGetPowerSettingValue(&GUID_POWERSCHEME_PERSONALITY, v25, 3, &v57, 0x10u, &v41);
    PopDiagGetPowerSchemeInfo(&Buf1a, &v57, (unsigned int *)&v42);
    dword_140E273D8 = v42;
    _InterlockedExchange64(&qword_140E27440, 0LL);
    if ( PopFxLookupSocSubsystemsByPlatformIdleState(dword_140E27480) )
    {
      v22 = PopFxResetSocSubsystemAccounting(dword_140E27480);
    }
    PopFxStartDeviceAccounting(v27, v26, v28, v29);
    PpmIdleStartCsVetoAccounting();
    dword_140E2739C = PopAggressiveStandbyEnabledActions;
    dword_140E273A0 = PopAggressiveStandbyAppliedActions;
    ExStartRecordingIRTimerExpiries();
    PpmResetDripsAccountingSnapshot();
    ModernStandbyTransitionReason = PopGetModernStandbyTransitionReason(1);
    PopDiagTraceCsEnterReason(ModernStandbyTransitionReason);
    PopSetConnectedStandbyMarker(v31, ModernStandbyTransitionReason);
    v49 = PopWdiCurrentScenarioInstanceId;
    PopDirectedDripsNotify(0, (char *)&v49);
    v42 = 0;
    PopQueryInputSuppressionCount(&v42);
    dword_140E273D0 = v42;
    v42 = 0;
    PopQueryPowerButtonSuppressionCount(&v42);
    dword_140E273D4 = v42;
  }
  else
  {
    v22 = 0;
    PopDiagTraceFxRundown((__int64)&PopWnfCsEnterScenarioId, v9, v10, v11);
    PopCalculateCsSummary(a4, PopSleepstudyStopReason);
    v49 = a4;
    PopDirectedDripsNotify(1, (char *)&v49);
    PpmIdleCaptureCsVetoAccounting(v32, dword_140E27480);
    ExStopRecordingIRTimerExpiries();
    PopFxStopDeviceAccounting(*(_QWORD *)(a4 + 32));
    PpmSnapDripsAccountingSnapshot(v33, 10LL * *(_QWORD *)(a4 + 32), 10LL * *(_QWORD *)(a4 + 40));
    PopDiagTraceCsConsumption((int *)a4);
    PopDiagTraceCsExitReason(a4, a2);
    if ( PopFxLookupSocSubsystemsByPlatformIdleState(dword_140E27480) )
    {
      PopFxLogSocSubsystemBlockingTimes(v34, dword_140E27480);
      v22 = PopFxLogSocSubsystemMetadata(v35, dword_140E27480, v36);
    }
    v37 = KeAcquireSpinLockRaiseToDpc(&PopModernStandbyTransitionInfo);
    v38 = dword_140E0B9A8;
    KeReleaseSpinLock(&PopModernStandbyTransitionInfo, v37);
    PopClearConnectedStandbyMarker(v38);
    qword_140E272C8 = 0LL;
    v39 = KeAcquireSpinLockRaiseToDpc(&qword_140F10FD8);
    dword_140F10FE0 = 0;
    KeReleaseSpinLock(&qword_140F10FD8, v39);
  }
  PopReleasePolicyLock();
  return (unsigned int)v22;
}
