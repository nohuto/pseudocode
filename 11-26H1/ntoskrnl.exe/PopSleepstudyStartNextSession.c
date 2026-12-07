/*
 * XREFs of PopSleepstudyStartNextSession
 * Callers:
 *     PopPowerAggregatorActiveToScreenOffStateHandler
 *     PopPowerAggregatorDisplayPoweringOnStateHandler
 *     PopPowerAggregatorEngageModernStandby
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeSetTimer2
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopCalculateIdleInformation
 *     PopCurrentPowerStatePrecise
 *     PopDiagTraceSleepStudyStart
 *     PopIdleWakeNotifyModernStandbyEnter
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSetModernStandbyTransitionReason
 *     PopSleepstudyCaptureResiliencyStatistics
 *     PopSleepstudyCaptureSessionStatistics
 *     PopSleepstudySendSessionChangeEvent
 *     PopSleepstudySendWnfNotification
 *     PopThermalCsEntry
 *     PopThermalCsExit
 *     PopTransitionTelemetryOsState
 *     RtlGetInterruptTimePrecise
 *     SshNotifySystemSessionChange
 *     SSHSupportIsPlatformAoAc
 */

_QWORD *__fastcall PopSleepstudyStartNextSession(int a1, unsigned int a2)
{
  int v3; // r15d
  bool v4; // r13
  bool v5; // r12
  __int64 v6; // rax
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v8; // r14
  int v9; // eax
  __int64 v10; // rcx
  int v11; // edi
  int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r14
  _QWORD *v17; // rsi
  __int64 v18; // r15
  char LowPart; // r13
  int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // rdx
  _OWORD *v23; // rax
  _OWORD *v24; // rcx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int64 v39; // rax
  __int64 *v40; // r12
  int v41; // edi
  __int64 v42; // r8
  __int64 *v43; // rcx
  __int64 v44; // rcx
  __int64 *i; // rbx
  char v47; // [rsp+30h] [rbp-D0h]
  char v48; // [rsp+31h] [rbp-CFh]
  char v49; // [rsp+32h] [rbp-CEh]
  bool v50; // [rsp+33h] [rbp-CDh]
  bool v51; // [rsp+34h] [rbp-CCh]
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+48h] [rbp-B8h]
  _QWORD v55[2]; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER v56; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v57; // [rsp+68h] [rbp-98h]
  _OWORD v58[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v59; // [rsp+90h] [rbp-70h] BYREF
  __int128 v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+B0h] [rbp-50h]
  _BYTE v62[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v63; // [rsp+C4h] [rbp-3Ch]

  v63 = 0;
  memset_0(v62, 0, 0x1ECuLL);
  memset(v58, 0, sizeof(v58));
  v61 = 0LL;
  v56.QuadPart = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  PopAcquirePolicyLock();
  v49 = PopLidOpened != 0;
  if ( PopConsoleExternalDisplayConnected )
  {
    v48 = PopUsb4DisplayPresent != 0 ? 3 : 1;
  }
  else
  {
    v47 = 0;
    v48 = 0;
    if ( !PopUsb4DisplayPresent )
    {
      goto LABEL_6;
    }
    v48 = 2;
  }
  v47 = 1;
LABEL_6:
  PopReleasePolicyLock();
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCB);
  v3 = dword_140F11460;
  PopReleaseRwLock((signed __int64 *)&PopCB);
  v4 = (v3 & 0x10) != 0;
  v50 = (v3 & 0x20) != 0;
  v51 = (v3 & 0x40) != 0;
  v5 = (v3 & 0x80u) != 0;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSleepstudySessionLock);
  v55[0] = 120LL * (unsigned int)dword_140F10068;
  v6 = 15LL * (((_BYTE)dword_140F10068 + 1) & 7);
  dword_140F10068 = ((_BYTE)dword_140F10068 + 1) & 7;
  v54 = v6 * 8;
  v57 = &PopSleepstudySessionContext[v6 + 26];
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v56.QuadPart = -2500000LL;
  v8 = InterruptTimePrecise;
  v9 = PopCurrentPowerStatePrecise(v58, &v56);
  v10 = v55[0];
  v11 = DWORD2(v58[0]);
  v12 = HIDWORD(v58[0]);
  PerformanceCounter.LowPart = v9 != 258;
  *((_BYTE *)&PopSleepstudySessionContext[33] + v55[0] + 2) = v49;
  *((_BYTE *)&PopSleepstudySessionContext[34] + v10) = v50;
  *((_BYTE *)&PopSleepstudySessionContext[34] + v10 + 1) = v51;
  *((_BYTE *)&PopSleepstudySessionContext[33] + v10 + 4) = v47;
  *((_BYTE *)&PopSleepstudySessionContext[33] + v10 + 6) = v48;
  *(__int64 *)((char *)&PopSleepstudySessionContext[29] + v10) = v8;
  *(_DWORD *)((char *)&PopSleepstudySessionContext[30] + v10 + 4) = a2;
  *(_DWORD *)((char *)&PopSleepstudySessionContext[31] + v10 + 4) = v12;
  *(_DWORD *)((char *)&PopSleepstudySessionContext[32] + v10 + 4) = v11;
  *(_DWORD *)((char *)&PopSleepstudySessionContext[35] + v10) = v3;
  *((_BYTE *)&PopSleepstudySessionContext[33] + v10 + 7) = v4;
  *((_BYTE *)&PopSleepstudySessionContext[34] + v10 + 2) = (v3 & 0x80u) != 0;
  memset_0((char *)&PopSleepstudySessionContext[26] + v54 + 4, 0, 0x74uLL);
  *(_DWORD *)v57 = a1;
  v13 = v54;
  v14 = v55[0];
  v15 = *(__int64 *)((char *)&PopSleepstudySessionContext[27] + v55[0]) + 1;
  *(__int64 *)((char *)&PopSleepstudySessionContext[28] + v54) = v8;
  *(__int64 *)((char *)&PopSleepstudySessionContext[27] + v13) = v15;
  v16 = v13;
  *(_DWORD *)((char *)&PopSleepstudySessionContext[30] + v13) = a2;
  *(_DWORD *)((char *)&PopSleepstudySessionContext[31] + v13) = v12;
  *(_DWORD *)((char *)&PopSleepstudySessionContext[32] + v13) = v11;
  *(_DWORD *)((char *)&PopSleepstudySessionContext[34] + v13 + 4) = v3;
  *((_BYTE *)&PopSleepstudySessionContext[33] + v13) = v58[0];
  v17 = (__int64 *)((char *)&PopSleepstudySessionContext[26] + v14);
  v18 = v14;
  *((_BYTE *)&PopSleepstudySessionContext[33] + v13 + 1) = v49;
  *((_BYTE *)&PopSleepstudySessionContext[34] + v13) = v50;
  *((_BYTE *)&PopSleepstudySessionContext[34] + v13 + 1) = v51;
  *((_BYTE *)&PopSleepstudySessionContext[33] + v13 + 3) = v47;
  *((_BYTE *)&PopSleepstudySessionContext[33] + v13 + 5) = v48;
  *((_BYTE *)&PopSleepstudySessionContext[33] + v13 + 7) = v4;
  *((_BYTE *)&PopSleepstudySessionContext[34] + v13 + 2) = v5;
  if ( *(_DWORD *)v17 == 1 )
  {
    LowPart = PerformanceCounter.LowPart;
  }
  else
  {
    if ( *(_DWORD *)v17 != 2 )
    {
      v20 = a1;
      LowPart = PerformanceCounter.LowPart;
      goto LABEL_30;
    }
    PopSleepstudySendWnfNotification(
      (const _WNF_STATE_NAME *)&WNF_PO_SCENARIO_CHANGE,
      (__int128 *)&GUID_SPM_DEFAULT,
      v15);
    PopIdleWakeNotifyModernStandbyExit();
    LowPart = PerformanceCounter.LowPart;
    PopSleepstudyCaptureResiliencyStatistics(v17, (__int64)v58, PerformanceCounter.QuadPart, 0);
  }
  v20 = a1;
  if ( SSHSupportIsPlatformAoAc() && (unsigned int)(a1 - 1) > 1 )
  {
    PopTransitionTelemetryOsState(4, 6);
    PopThermalCsExit();
  }
  if ( *(_DWORD *)v17 == 1 )
  {
    PopCalculateIdleInformation((__int64)&v59);
    *(__int64 *)((char *)&PopSleepstudySessionContext[38] + v18) = v60;
    *(__int64 *)((char *)&PopSleepstudySessionContext[39] + v18) = *((_QWORD *)&v59 + 1);
    *(__int64 *)((char *)&PopSleepstudySessionContext[40] + v18) = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  if ( a1 != 2 )
  {
    if ( *(_DWORD *)v17 == 1 )
    {
      ++*(__int64 *)((char *)&PopSleepstudySessionContext[27] + v16);
    }
    if ( ((a1 - 1) & 0xFFFFFFFD) != 0 || (byte_140E273A4 = 1, a1 != 3) )
    {
      if ( a2 >= 0x1000000 || (PopSleepstudyStopReason = 2, (a2 & 0xFFFFFF) != 0x35) )
      {
        PopSleepstudyStopReason = 18;
      }
    }
    else
    {
      PopSleepstudyStopReason = dword_140F11134;
    }
    PopSetModernStandbyTransitionReason(0, a2);
    PopSleepstudyCaptureSessionStatistics(
      v21,
      &GUID_SPM_DEFAULT,
      *(__int64 *)((char *)&PopSleepstudySessionContext[27] + v16),
      (__int64)v58,
      v62);
    if ( !byte_140F0FFB8 )
    {
      v22 = 3LL;
      v23 = &PopWdiScenarioStopEventData;
      v24 = v62;
      do
      {
        v25 = v24[1];
        *v23 = *v24;
        v26 = v24[2];
        v23[1] = v25;
        v27 = v24[3];
        v23[2] = v26;
        v28 = v24[4];
        v23[3] = v27;
        v29 = v24[5];
        v23[4] = v28;
        v30 = v24[6];
        v23[5] = v29;
        v31 = v24[7];
        v24 += 8;
        v23[6] = v30;
        v23[7] = v31;
        v23 += 8;
        --v22;
      }
      while ( v22 );
      v32 = *v24;
      v55[0] = 0LL;
      v33 = v24[1];
      *v23 = v32;
      v55[1] = -1LL;
      v34 = v24[2];
      v23[1] = v33;
      v35 = v24[3];
      v23[2] = v34;
      v36 = v24[4];
      v23[3] = v35;
      v37 = v24[5];
      v23[4] = v36;
      v38 = v24[6];
      v23[5] = v37;
      v23[6] = v38;
      KeSetTimer2((__int64)&unk_140F0FFC0, -50000000LL, 0LL, (__int64)v55);
      v39 = *(__int64 *)((char *)&PopSleepstudySessionContext[27] + v16) - 2;
      byte_140F0FFB8 = 1;
      qword_140F0FFB0 = v39;
    }
    PopSleepstudySendWnfNotification(
      (const _WNF_STATE_NAME *)&WNF_PO_UMPO_SCENARIO_CHANGE,
      (__int128 *)&GUID_SPM_DEFAULT,
      *(__int64 *)((char *)&PopSleepstudySessionContext[27] + v16));
  }
LABEL_30:
  v40 = v57;
  PopSleepstudySendSessionChangeEvent((__int64)v17, (__int64)v57);
  SshNotifySystemSessionChange(v20, *(__int64 *)((char *)&PopSleepstudySessionContext[27] + v16));
  v41 = v20 - 1;
  if ( v41 )
  {
    if ( v41 != 1 )
    {
      goto LABEL_40;
    }
    PopCalculateIdleInformation((__int64)&v59);
    *(__int64 *)((char *)&PopSleepstudySessionContext[36] + v16) = v60;
    *(__int64 *)((char *)&PopSleepstudySessionContext[37] + v16) = *((_QWORD *)&v59 + 1);
    PopIdleWakeNotifyModernStandbyEnter();
    PopSleepstudyCaptureResiliencyStatistics(v40, (__int64)v58, LowPart, 1);
    v42 = *(__int64 *)((char *)&PopSleepstudySessionContext[27] + v18);
    v43 = &WNF_PO_SCENARIO_CHANGE;
  }
  else
  {
    if ( SSHSupportIsPlatformAoAc() && (unsigned int)(*(_DWORD *)v17 - 1) > 1 )
    {
      PopTransitionTelemetryOsState(3, 6);
      PopThermalCsEntry(a2 == 23);
    }
    PopCalculateIdleInformation((__int64)&v59);
    *(__int64 *)((char *)&PopSleepstudySessionContext[36] + v16) = v60;
    *(__int64 *)((char *)&PopSleepstudySessionContext[37] + v16) = *((_QWORD *)&v59 + 1);
    PopSetModernStandbyTransitionReason(1, a2);
    PopSleepstudyCaptureSessionStatistics(
      v44,
      &GUID_SPM_LOW_POWER_CS,
      *(__int64 *)((char *)&PopSleepstudySessionContext[27] + v16),
      (__int64)v58,
      v62);
    if ( !byte_140F0FFB8 )
    {
      PopDiagTraceSleepStudyStart(v49);
    }
    v42 = *(__int64 *)((char *)&PopSleepstudySessionContext[27] + v16);
    v43 = &WNF_PO_UMPO_SCENARIO_CHANGE;
  }
  PopSleepstudySendWnfNotification((const _WNF_STATE_NAME *)v43, (__int128 *)&GUID_SPM_LOW_POWER_CS, v42);
LABEL_40:
  for ( i = (__int64 *)PopSleepstudySessionContext[0]; i != PopSleepstudySessionContext; i = (__int64 *)*i )
  {
    guard_dispatch_icall_no_overrides(
      *(unsigned int *)((char *)&unk_140F10070 + v16),
      *(_QWORD *)((char *)&unk_140F10078 + v16));
  }
  return PopReleaseRwLock((signed __int64 *)&PopSleepstudySessionLock);
}
