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
  __int64 v16; // rdx
  __int64 v17; // rcx
  KIRQL v18; // al
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  struct _KLOCK_ENTRIES *v31; // r9
  int ModernStandbyTransitionReason; // ebx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // r8d
  KIRQL v43; // al
  int v44; // ebx
  KIRQL v45; // al
  unsigned int v47; // [rsp+30h] [rbp-D0h] BYREF
  int v48; // [rsp+34h] [rbp-CCh] BYREF
  int v49; // [rsp+38h] [rbp-C8h] BYREF
  int v50; // [rsp+3Ch] [rbp-C4h] BYREF
  int v51; // [rsp+40h] [rbp-C0h] BYREF
  int v52; // [rsp+44h] [rbp-BCh] BYREF
  int v53; // [rsp+48h] [rbp-B8h] BYREF
  int v54; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v55; // [rsp+50h] [rbp-B0h] BYREF
  int v56; // [rsp+58h] [rbp-A8h]
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+68h] [rbp-98h] BYREF
  __int128 v59; // [rsp+70h] [rbp-90h] BYREF
  __int128 v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+90h] [rbp-70h]
  _BYTE v62[80]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v63; // [rsp+F0h] [rbp-10h] BYREF
  __int128 Buf1a; // [rsp+100h] [rbp+0h] BYREF

  v48 = 0;
  v61 = 0LL;
  v57 = 0LL;
  v47 = 0;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  Buf1a = 0LL;
  v63 = 0LL;
  memset_0(v62, 0, 0x4CuLL);
  v56 = *(_DWORD *)(a3 + 12);
  LODWORD(v55) = *(_DWORD *)(a3 + 8);
  IsLockConsoleTimeoutActive = 0;
  v49 = 0;
  v54 = 0;
  v53 = 0;
  v51 = 0;
  v52 = 0;
  v50 = 0;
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
    PopCalculateIdleInformation((__int64)&v59);
    v13 = v59;
    v14 = DWORD2(v60);
    v15 = v60;
    PpmGetPlatformSelectionVetoCounts(dword_140E27480, &v57, &v58);
    if ( (unsigned int)Feature_Servicing_SWDripsDiagnostics__private_IsEnabledDeviceUsageNoInline(v17, v16) )
    {
      qword_140E27408 = KeQueryPerformanceCounter(0LL).QuadPart;
      dword_140E27410 = v61;
    }
    PopCsConsumption = v56;
    qword_140E272E8 = KiAccumulatedDeepSleepTimerRebasing;
    qword_140E27370 = v57;
    qword_140E272D8 = v13;
    qword_140E27378 = v58;
    dword_140E273A8 = v55;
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
    v18 = KeAcquireSpinLockRaiseToDpc(&qword_140F10FD8);
    qword_140F10FC8 = 0LL;
    qword_140F10FD0 = 0LL;
    PopDisplayOnPerformance = 0LL;
    dword_140F10FE0 = 1;
    KeReleaseSpinLock(&qword_140F10FD8, v18);
    PopGetEnergyCounter(&CsSessionEnergyCounter);
    word_140E27398 = dword_140F11E2C == 0;
    HIBYTE(word_140E27398) = HIBYTE(word_140E27398) & 0xFE | PopNetIsCompliantNicPresent();
    PopGetPowerSettingValue(&GUID_ENERGY_SAVER_POLICY, v19, 3, &v49, 4u, &v47);
    HIBYTE(word_140E27398) = HIBYTE(word_140E27398) & 0xFB | (4 * (v49 & 1));
    PopGetPowerSettingValue(&GUID_VIDEO_POWERDOWN_TIMEOUT, v20, 3, &v50, 4u, &v47);
    dword_140E27380 = v50;
    PopGetPowerSettingValue(&GUID_VIDEO_CONSOLE_LOCK_TIMEOUT, v21, 3, &v51, 4u, &v47);
    dword_140E27384 = v51;
    byte_140E27388 = IsLockConsoleTimeoutActive;
    PopGetPowerSettingValue(&GUID_STANDBY_TIMEOUT, v22, 3, &v52, 4u, &v47);
    dword_140E2738C = v52;
    PopQueryRemainingSystemIdleTime(&dword_140E27390, &dword_140E27394);
    byte_140E273AD = (char)KdDebuggerEnabled;
    v24 = PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)v62);
    if ( v24 >= 0 )
    {
      IsHibernateSupported = PopIsHibernateSupported(v62);
    }
    byte_140E273AC = IsHibernateSupported;
    PopGetPowerSettingValue(&GUID_HIBERNATE_TIMEOUT, v23, 3, &v53, 4u, &v47);
    dword_140E273B0 = v53;
    PopGetPowerSettingValue(&GUID_STANDBY_BUDGET_PERCENT, v25, 3, &v54, 4u, &v47);
    dword_140E273B4 = v54;
    PopGetPowerSettingValue(&GUID_ACTIVE_POWERSCHEME, v26, 3, &Buf1a, 0x10u, &v47);
    PopGetPowerSettingValue(&GUID_POWERSCHEME_PERSONALITY, v27, 3, &v63, 0x10u, &v47);
    PopDiagGetPowerSchemeInfo(&Buf1a, &v63, (unsigned int *)&v48);
    dword_140E273D8 = v48;
    _InterlockedExchange64(&qword_140E27440, 0LL);
    if ( PopFxLookupSocSubsystemsByPlatformIdleState(dword_140E27480) )
    {
      v24 = PopFxResetSocSubsystemAccounting(dword_140E27480);
    }
    PopFxStartDeviceAccounting(v29, v28, v30, v31);
    PpmIdleStartCsVetoAccounting();
    dword_140E2739C = PopAggressiveStandbyEnabledActions;
    dword_140E273A0 = PopAggressiveStandbyAppliedActions;
    ExStartRecordingIRTimerExpiries();
    PpmResetDripsAccountingSnapshot();
    ModernStandbyTransitionReason = PopGetModernStandbyTransitionReason(1);
    PopDiagTraceCsEnterReason(ModernStandbyTransitionReason);
    PopSetConnectedStandbyMarker(v33, ModernStandbyTransitionReason);
    v55 = PopWdiCurrentScenarioInstanceId;
    PopDirectedDripsNotify(0, (char *)&v55);
    v48 = 0;
    PopQueryInputSuppressionCount(&v48, v34, v35, v36);
    dword_140E273D0 = v48;
    v48 = 0;
    PopQueryPowerButtonSuppressionCount(&v48, v37);
    dword_140E273D4 = v48;
  }
  else
  {
    v24 = 0;
    PopDiagTraceFxRundown((__int64)&PopWnfCsEnterScenarioId, v9, v10, v11);
    PopCalculateCsSummary(a4, PopSleepstudyStopReason);
    v55 = a4;
    PopDirectedDripsNotify(1, (char *)&v55);
    PpmIdleCaptureCsVetoAccounting(v38, dword_140E27480);
    ExStopRecordingIRTimerExpiries();
    PopFxStopDeviceAccounting(*(_QWORD *)(a4 + 32));
    PpmSnapDripsAccountingSnapshot(v39, 10LL * *(_QWORD *)(a4 + 32), 10LL * *(_QWORD *)(a4 + 40));
    PopDiagTraceCsConsumption((int *)a4);
    PopDiagTraceCsExitReason(a4, a2);
    if ( PopFxLookupSocSubsystemsByPlatformIdleState(dword_140E27480) )
    {
      PopFxLogSocSubsystemBlockingTimes(v40, dword_140E27480);
      v24 = PopFxLogSocSubsystemMetadata(v41, dword_140E27480, v42);
    }
    v43 = KeAcquireSpinLockRaiseToDpc(&PopModernStandbyTransitionInfo);
    v44 = dword_140E0B9A8;
    KeReleaseSpinLock(&PopModernStandbyTransitionInfo, v43);
    PopClearConnectedStandbyMarker(v44);
    qword_140E272C8 = 0LL;
    v45 = KeAcquireSpinLockRaiseToDpc(&qword_140F10FD8);
    dword_140F10FE0 = 0;
    KeReleaseSpinLock(&qword_140F10FD8, v45);
  }
  PopReleasePolicyLock();
  return (unsigned int)v24;
}
