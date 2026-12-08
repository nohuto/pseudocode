/*
 * XREFs of PopPowerInformationInternal
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline
 *     PoDirectedDripsClearDeviceFlags
 *     PoDirectedDripsSetDeviceFlags
 *     PoLatencySensitivityHint
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopAdaptiveGetSessionState
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopAdaptiveSetSystemInitiatedRebootTargetStateOverride
 *     PopBatteryUpdateTestExempt
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     PopBootStatUnlock
 *     PopBroadcastSessionInfo
 *     PopCheckTestsigningEnabled
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceSessionDisplayStateChange
 *     PopDiagTraceSleepReliabilityDiagConfigUpdate
 *     PopDirectedDripsUmPowerInformationInternal
 *     PopEsQueueStateEvaluation
 *     PopFanReadFanNoiseInfo
 *     PopFxClearDeviceConstraints
 *     PopFxPlatformRegisterInterface
 *     PopGetEnergyEstimationInfo
 *     PopHandleProvIdentifierRequest
 *     PopIsRunningAsLocalSystem
 *     PopManageTransitionRecordRequest
 *     PopNetUpdateStandbyRequest
 *     PopNotifyWin32kRequestStatus
 *     PopPlRegisterPowerPlane
 *     PopPowerAggregatorNotifyDisplayPoweredOn
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PopQueryBootSessionStandbyActivationInfo
 *     PopQueryPowerButtonBugcheckEnabled
 *     PopReadPagesFromHiberFile
 *     PopReadResumeContext
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 *     PopS0LowPowerIdleInfo
 *     PopScreenOff
 *     PopScreenOn
 *     PopSessionConnectionChangeV2
 *     PopSessionWinlogonNotification
 *     PopSetDisplayStatus
 *     PopSetPowerSettingValueAcDc
 *     PopSetWatchdog
 *     PopShutdownListenerRemoveCallback
 *     PopSuspendResumeInvocation
 *     PopTransitionCheckpoint
 *     PopUpdateBackgroundCoolingStatus
 *     PopUpdateConsoleDisplayState
 *     PopUpdateExternalDisplayState
 *     PopUpdateSmartUserPresencePredictions
 *     PopUserPresenceHostStateChange
 *     PoUserShutdownCancelled
 *     PoUserShutdownInitiated
 *     PpmAcquireLock
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 *     PpmInternalPlatformIdleVeto
 *     PpmInternalProcessorIdleVeto
 *     PpmPerfGetBrandedFrequency
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfGetVmCppcConfig
 *     PpmPerfGetVmPerfConfig
 *     PpmPerfGetVmPerfControlSupport
 *     PpmPerfGetVmPerfPriorityConfig
 *     PpmPerfGetVmPerfPrioritySupport
 *     PpmPerfQueryProcMeasurementValues
 *     PpmPerfUpdateDomainPolicy
 *     PpmReleaseLock
 *     PspIsContextAdmin
 *     RtlCapabilityCheckForSingleSessionSku
 *     RtlCheckTokenMembership
 *     RtlIsMultiSessionSku
 *     RtlStringCbCopyW
 *     RtlStringCbLengthW
 *     RtlULongLongToULong
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeSinglePrivilegeCheck
 *     SSHSupportIsPlatformAoAc
 *     SSHSupportQueryIsLibraryEnabled
 *     TtmiGetSessionId
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPowerInformationInternal(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        PVOID *a7,
        _DWORD *a8,
        _BYTE *a9)
{
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // r15
  KPROCESSOR_MODE v13; // r9
  int v14; // eax
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int PagesFromHiberFile; // ebx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  const wchar_t *v23; // rcx
  unsigned __int64 v24; // rax
  int v26; // edi
  int v27; // edi
  int v28; // edi
  _BYTE *v29; // rdi
  char PowerButtonBugcheckEnabled; // al
  BOOLEAN *p_IsMember; // rdx
  const _WNF_STATE_NAME *v32; // rcx
  unsigned int v33; // eax
  PVOID v34; // rax
  PVOID v35; // rdi
  int BrandedFrequency; // eax
  bool v37; // sf
  void *v38; // rcx
  ULONG v39; // edx
  _QWORD *Pool2; // rax
  int v41; // edi
  int v42; // edi
  int v43; // edi
  int v44; // edi
  char v45; // di
  int v46; // r14d
  PVOID v47; // rax
  _OWORD *v48; // rax
  __int128 v49; // xmm1
  int v50; // edi
  int v51; // edi
  int v52; // edi
  int v53; // edi
  int v54; // eax
  _OWORD *v55; // rax
  _QWORD *v56; // rdi
  char *v57; // rax
  int v58; // eax
  bool v59; // zf
  int v60; // edi
  int v61; // edi
  int v62; // edi
  _BYTE *v63; // rax
  _OWORD *v64; // rax
  char v65; // bl
  _DWORD *v66; // rcx
  int v67; // eax
  _BYTE *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  char v72; // al
  _DWORD *v73; // r15
  PVOID v74; // r14
  int v75; // eax
  ULONG v76; // eax
  int v77; // edi
  int v78; // edi
  int v79; // edi
  int v80; // edi
  __int64 v81; // rax
  _DWORD *v82; // rax
  _PROCESSOR_NUMBER *v83; // rcx
  __int64 v84; // rcx
  ULONG_PTR v85; // rcx
  unsigned __int64 v86; // rdi
  _QWORD *v87; // rax
  int v88; // edi
  int v89; // edi
  int v90; // edi
  int v91; // edi
  PVOID v92; // rax
  int FrequencyBandStats; // eax
  char v94; // bl
  __int64 v95; // rcx
  _QWORD *v96; // rax
  int VmCppcConfig; // eax
  PVOID v98; // rax
  void *v99; // rdi
  int v100; // r15d
  SIZE_T v101; // rdx
  PVOID v102; // rax
  _DWORD *v103; // rdi
  __int64 *i; // rax
  __int64 v105; // rcx
  int v106; // eax
  int v107; // edi
  int v108; // edi
  int v109; // edi
  int v110; // edi
  unsigned int v111; // eax
  unsigned int SessionId; // eax
  unsigned int v113; // edi
  _DWORD *v114; // rcx
  unsigned int v115; // ebx
  _DWORD *v116; // r8
  _BYTE *v117; // rax
  int v118; // ecx
  int v119; // edi
  int v120; // edi
  int v121; // edi
  _DWORD *v122; // rax
  _DWORD *v123; // rax
  int v124; // edi
  int v125; // edi
  int v126; // edi
  int v127; // edi
  _QWORD *v128; // rax
  PVOID v129; // rax
  void *v130; // rdi
  _DWORD *v131; // rax
  void *v132; // r11
  _BYTE *v133; // rax
  unsigned int v134; // eax
  __int64 v135; // rcx
  __int64 v136; // r8
  unsigned int v137; // ecx
  BOOLEAN IsMember; // [rsp+40h] [rbp-79h] BYREF
  BOOLEAN HasCapability; // [rsp+41h] [rbp-78h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+42h] [rbp-77h]
  unsigned __int64 v141; // [rsp+48h] [rbp-71h] BYREF
  int v142; // [rsp+50h] [rbp-69h] BYREF
  int v143; // [rsp+54h] [rbp-65h] BYREF
  ULONG pulResult; // [rsp+58h] [rbp-61h] BYREF
  int v145; // [rsp+5Ch] [rbp-5Dh] BYREF
  unsigned int v146; // [rsp+60h] [rbp-59h] BYREF
  size_t pcbLength; // [rsp+68h] [rbp-51h] BYREF
  void *v148; // [rsp+70h] [rbp-49h] BYREF
  void *v149; // [rsp+78h] [rbp-41h] BYREF
  UNICODE_STRING CapabilityName; // [rsp+80h] [rbp-39h] BYREF
  __int128 v151; // [rsp+90h] [rbp-29h] BYREF
  __int128 v152; // [rsp+A0h] [rbp-19h]

  v10 = a6;
  v11 = a3;
  *a7 = 0LL;
  *a8 = 0;
  *a9 = 0;
  v151 = 0LL;
  v142 = 0;
  v152 = 0LL;
  v12 = a4;
  CapabilityName = 0LL;
  v143 = a2;
  v141 = (unsigned __int64)a9;
  pulResult = 0;
  v13 = KeGetCurrentThread()->PreviousMode;
  HasCapability = 0;
  IsMember = 0;
  pcbLength = 0LL;
  v145 = 0;
  v148 = 0LL;
  v149 = 0LL;
  v146 = 0;
  PreviousMode = v13;
  if ( v13 )
  {
    if ( (unsigned int)a1 <= 0x1C )
    {
      v14 = 347603205;
      if ( _bittest(&v14, a1) )
      {
        return (unsigned int)-1073741790;
      }
    }
    v15 = (unsigned int)(a1 - 40);
    if ( (unsigned int)v15 <= 0x38 )
    {
      v16 = 0x18082000A8E0003LL;
      if ( _bittest64(&v16, v15) )
      {
        return (unsigned int)-1073741790;
      }
    }
    if ( (unsigned int)Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline() && a1 == 98 )
    {
      return (unsigned int)-1073741790;
    }
    v18 = (unsigned int)(a1 - 29);
    if ( (unsigned int)v18 <= 0x23 )
    {
      v19 = 0x88B4C0001LL;
      if ( _bittest64(&v19, v18) )
      {
        if ( !PspIsContextAdmin() )
        {
          return (unsigned int)-1073741790;
        }
      }
    }
    if ( (unsigned int)(a1 - 82) <= 1 && !PopCheckTestsigningEnabled() )
    {
      return (unsigned int)-1073741790;
    }
    if ( (v20 = (unsigned int)(a1 - 35), (unsigned int)v20 <= 0x37) && (v21 = 0xA0001000000003LL, _bittest64(&v21, v20))
      || a1 == 24 )
    {
      if ( !PopIsRunningAsLocalSystem() )
      {
        return (unsigned int)-1073741790;
      }
    }
    switch ( a1 )
    {
      case 80:
        if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
        {
          return (unsigned int)-1073741727;
        }
LABEL_447:
        if ( (_DWORD)v12 == 8 && v11 && !(a5 | a6) )
        {
          qword_140FD7210 = PopAdaptiveGetSystemInitiatedRebootTargetState();
          byte_140FD7208 = 1;
          return 0;
        }
        return (unsigned int)-1073741811;
      case 61:
        if ( PopCheckTestsigningEnabled() && PspIsContextAdmin() )
        {
LABEL_24:
          if ( (unsigned int)v12 < 0xC )
          {
            return (unsigned int)-1073741811;
          }
          if ( a5 )
          {
            PopAcquireTransitionLock(8);
            PagesFromHiberFile = PopReadPagesFromHiberFile(*(unsigned int *)(v11 + 8), 1u, a7);
            PopReleaseTransitionLock(8);
            if ( PagesFromHiberFile < 0 )
            {
              *a7 = 0LL;
              return (unsigned int)PagesFromHiberFile;
            }
            *a8 = 4096;
            goto LABEL_341;
          }
          return (unsigned int)-1073741789;
        }
        return (unsigned int)-1073741790;
      case 45:
        PagesFromHiberFile = 0;
        if ( !PopIsRunningAsLocalSystem() && (!PopCheckTestsigningEnabled() || !PspIsContextAdmin()) )
        {
          return (unsigned int)-1073741790;
        }
        goto LABEL_281;
      case 25:
        CapabilityName = 0LL;
        v22 = 0x7FFFLL;
        v23 = L"systemManagement";
        while ( *v23 )
        {
          ++v23;
          if ( !--v22 )
          {
            goto LABEL_39;
          }
        }
        CapabilityName.Buffer = L"systemManagement";
        CapabilityName.Length = 2 * (0x7FFF - v22);
        CapabilityName.MaximumLength = CapabilityName.Length + 2;
LABEL_39:
        PagesFromHiberFile = RtlCapabilityCheckForSingleSessionSku(0LL, &CapabilityName, &HasCapability);
        if ( PagesFromHiberFile < 0 )
        {
          return (unsigned int)PagesFromHiberFile;
        }
        if ( !HasCapability )
        {
          return (unsigned int)-1073741790;
        }
LABEL_139:
        if ( (unsigned int)v12 >= 0xC )
        {
          if ( !a5 )
          {
            if ( *(_BYTE *)(v11 + 8) )
            {
              PopScreenOn();
            }
            else
            {
              PopScreenOff(30);
            }
            return 0;
          }
          return (unsigned int)-1073741811;
        }
        return (unsigned int)-1073741789;
    }
    v10 = a6;
    a2 = v143;
    v13 = PreviousMode;
  }
  else
  {
    v24 = (unsigned int)(a1 - 24);
    if ( (unsigned int)v24 <= 0x3B )
    {
      a3 = 0xD00811169F09201LL;
      if ( _bittest64(&a3, v24) )
      {
        return (unsigned int)-1073741637;
      }
    }
    if ( a1 == 7 || a1 == 5 )
    {
      return (unsigned int)-1073741637;
    }
  }
  if ( a1 <= 54 )
  {
    if ( a1 != 54 )
    {
      if ( a1 <= 31 )
      {
        if ( a1 != 31 )
        {
          if ( a1 <= 20 )
          {
            if ( a1 == 20 )
            {
              if ( (_DWORD)v12 != 20 || a5 )
              {
                return (unsigned int)-1073741811;
              }
              TtmNotifySessionTerminalInput(*(_DWORD *)(v11 + 8), *(_DWORD *)(v11 + 12), *(_BYTE *)(v11 + 16));
              return 0;
            }
            if ( a1 <= 5 )
            {
              if ( a1 == 5 )
              {
                if ( (unsigned int)v12 < 0xC )
                {
                  return (unsigned int)-1073741789;
                }
                if ( a5 )
                {
                  return (unsigned int)-1073741811;
                }
                PoLatencySensitivityHint(*(_DWORD *)(v11 + 8));
                return 0;
              }
              if ( !a1 )
              {
                if ( (unsigned int)v12 < 0x20 || !a5 )
                {
                  return (unsigned int)-1073741789;
                }
                Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, ' meM');
                v35 = Pool2;
                if ( !Pool2 )
                {
                  return (unsigned int)-1073741670;
                }
                PagesFromHiberFile = PopFxPlatformRegisterInterface(v11, Pool2);
                if ( PagesFromHiberFile < 0 )
                {
                  goto LABEL_86;
                }
                *a7 = v35;
                *a8 = 16;
                goto LABEL_90;
              }
              v26 = a1 - 1;
              if ( v26 )
              {
                v27 = v26 - 1;
                if ( v27 )
                {
                  v28 = v27 - 1;
                  if ( v28 )
                  {
                    if ( v28 != 1 )
                    {
                      return (unsigned int)-1073741811;
                    }
                    if ( (unsigned int)v12 < 8 || !a5 )
                    {
                      return (unsigned int)-1073741789;
                    }
                    v29 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
                    if ( !v29 )
                    {
                      return (unsigned int)-1073741670;
                    }
                    if ( !SSHSupportIsPlatformAoAc()
                      || (v59 = RtlIsMultiSessionSku() == 0, PowerButtonBugcheckEnabled = 1, v59) )
                    {
                      PowerButtonBugcheckEnabled = 0;
                    }
                    goto LABEL_70;
                  }
                  if ( (unsigned int)v12 < 0x10 )
                  {
                    return (unsigned int)-1073741789;
                  }
                  if ( a5 || (PopSimulate & 1) == 0 )
                  {
                    return (unsigned int)-1073741811;
                  }
                  PopUpdateSmartUserPresencePredictions(*(_QWORD *)(v11 + 8), 0);
                  return 0;
                }
                PopVideoInitialized = 1;
                p_IsMember = (BOOLEAN *)&PopVideoInitialized;
                v32 = &WNF_PO_VIDEO_INITIALIALIZED;
                return (unsigned int)ZwUpdateWnfStateData(v32, p_IsMember, 1u, 0LL, 0LL, 0, 0);
              }
              if ( !a5 )
              {
                return (unsigned int)-1073741789;
              }
              v34 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
              v35 = v34;
              if ( !v34 )
              {
                return (unsigned int)-1073741670;
              }
              BrandedFrequency = PopS0LowPowerIdleInfo((__int64)v34);
              goto LABEL_84;
            }
            v41 = a1 - 6;
            if ( !v41 )
            {
              if ( (unsigned int)v12 < 0xC )
              {
                return (unsigned int)-1073741789;
              }
              if ( a5 )
              {
                return (unsigned int)-1073741811;
              }
              return (unsigned int)PopNetUpdateStandbyRequest(*(_BYTE *)(v11 + 8));
            }
            v42 = v41 - 1;
            if ( v42 )
            {
              v43 = v42 - 1;
              if ( v43 )
              {
                v44 = v43 - 10;
                if ( v44 )
                {
                  if ( v44 != 1 || (_DWORD)v12 != 20 || a5 )
                  {
                    return (unsigned int)-1073741811;
                  }
                  TtmNotifySessionPowerStateChange(*(_DWORD *)(v11 + 8), *(_BYTE *)(v11 + 12));
                  v45 = *(_BYTE *)(v11 + 12);
                  PopAcquirePolicyLock();
                  if ( *(_BYTE *)(v11 + 13) )
                  {
                    PopSetDisplayStatus(v45 != 0);
                    PopUpdateConsoleDisplayState(v45 != 0);
                    if ( v45 )
                    {
                      PopPowerAggregatorNotifyDisplayPoweredOn();
                    }
                  }
                  PopDiagTraceSessionDisplayStateChange(
                    *(_BYTE *)(v11 + 12) == 0,
                    *(_DWORD *)(v11 + 8),
                    *(unsigned __int8 *)(v11 + 13),
                    *(_DWORD *)(v11 + 16));
                  PagesFromHiberFile = 0;
                  goto LABEL_110;
                }
                if ( SSHSupportIsPlatformAoAc() )
                {
                  if ( !a5 )
                  {
                    return (unsigned int)-1073741789;
                  }
                  v46 = 1024;
                  v47 = ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, ' meM');
                  v35 = v47;
                  if ( !v47 )
                  {
                    return (unsigned int)-1073741670;
                  }
                  PagesFromHiberFile = PopQueryBootSessionStandbyActivationInfo((__int64)v47);
                  if ( PagesFromHiberFile < 0 )
                  {
                    return (unsigned int)PagesFromHiberFile;
                  }
LABEL_115:
                  *a7 = v35;
                  *a8 = v46;
                  goto LABEL_90;
                }
                return (unsigned int)-1073741637;
              }
              if ( (unsigned int)v12 < 8 )
              {
                return (unsigned int)-1073741789;
              }
              if ( a5 )
              {
                return (unsigned int)-1073741811;
              }
              return (unsigned int)PopUpdateBackgroundCoolingStatus(*(_BYTE *)(v11 + 8));
            }
            if ( (unsigned int)v12 < 8 || !a5 )
            {
              return (unsigned int)-1073741789;
            }
            v48 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, ' meM');
            if ( !v48 )
            {
              return (unsigned int)-1073741670;
            }
            *v48 = PopBsdPowerTransitionAtBoot;
            v49 = unk_140E67970;
            goto LABEL_123;
          }
          if ( a1 <= 26 )
          {
            if ( a1 != 26 )
            {
              v50 = a1 - 21;
              if ( v50 )
              {
                v51 = v50 - 1;
                if ( v51 )
                {
                  v52 = v51 - 1;
                  if ( !v52 )
                  {
                    if ( (_DWORD)v12 != 12 )
                    {
                      return (unsigned int)-1073741811;
                    }
                    PopUpdateExternalDisplayState(*(_BYTE *)(v11 + 8));
                    return 0;
                  }
                  v53 = v52 - 1;
                  if ( v53 )
                  {
                    if ( v53 != 1 )
                    {
                      return (unsigned int)-1073741811;
                    }
                    goto LABEL_139;
                  }
                  if ( (unsigned int)v12 < 0x28 )
                  {
                    return (unsigned int)-1073741789;
                  }
                  if ( a5 )
                  {
                    return (unsigned int)-1073741811;
                  }
                  v54 = *(_DWORD *)(v11 + 12);
                  if ( PopVideoHighPrecisionBrightnessEnabled )
                  {
                    if ( v54 == -1 )
                    {
                      return (unsigned int)-1073741637;
                    }
                  }
                  else if ( v54 != -1 )
                  {
                    PopVideoHighPrecisionBrightnessEnabled = 1;
                    ZwUpdateWnfStateData(
                      &WNF_PO_BASIC_BRIGHTNESS_ENGINE_DISABLED,
                      &PopVideoHighPrecisionBrightnessEnabled,
                      1u,
                      0LL,
                      0LL,
                      0,
                      0);
                    PopDiagTraceEventNoPayload(&POP_ETW_EVENT_BASIC_BRIGHTNESS_ENGINE_OFF);
                  }
                  v151 = *(_OWORD *)(v11 + 8);
                  v152 = *(_OWORD *)(v11 + 24);
                  PopBroadcastSessionInfo(4, 32, (__int64)&v151);
                  return 0;
                }
                if ( (unsigned int)v12 < 8 || !a5 )
                {
                  return (unsigned int)-1073741789;
                }
                v55 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, ' meM');
                if ( !v55 )
                {
                  return (unsigned int)-1073741670;
                }
                *v55 = PopBsdPhysicalPowerButtonInfoAtBoot;
                v55[1] = unk_140E679D0;
                v55[2] = xmmword_140E679E0;
                v55[3] = xmmword_140E679F0;
                *a7 = v55;
                *a8 = 64;
                goto LABEL_124;
              }
              if ( (unsigned int)v12 < 0x60 || !(*(_QWORD *)(v11 + 8) | a5) )
              {
                return (unsigned int)-1073741789;
              }
              if ( *(_DWORD *)(v11 + 24) == 412 )
              {
                if ( *(_BYTE *)(v11 + 88) || !*(_DWORD *)(v11 + 16) )
                {
                  PopBsdPowerWatchdogArmed = 0;
                }
                else
                {
                  PopBsdLastPowerWatchdogStage = *(_DWORD *)(v11 + 32);
                  PopBsdPowerWatchdogArmed = 1;
                }
              }
              v56 = 0LL;
              if ( a5 )
              {
                v56 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
                if ( !v56 )
                {
                  return (unsigned int)-1073741670;
                }
              }
              v57 = PopSetWatchdog(*(char **)(v11 + 8), (unsigned int *)(v11 + 16), *(_BYTE *)(v11 + 88));
              if ( a5 )
              {
                *v56 = v57;
                *a7 = v56;
LABEL_168:
                *a8 = 8;
                goto LABEL_124;
              }
              return 0;
            }
            if ( (unsigned int)v12 < 0xC )
            {
              return (unsigned int)-1073741789;
            }
            if ( a5 )
            {
              return (unsigned int)-1073741811;
            }
            PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
            v58 = PpmPerfQosDisableRefcount;
            if ( *(_BYTE *)(v11 + 8) )
            {
              if ( PpmPerfQosDisableRefcount == -1 )
              {
                PagesFromHiberFile = -1073741675;
              }
              else
              {
                v58 = PpmPerfQosDisableRefcount + 1;
                PagesFromHiberFile = 0;
                ++PpmPerfQosDisableRefcount;
              }
              v59 = v58 == 1;
            }
            else
            {
              if ( PpmPerfQosDisableRefcount )
              {
                v58 = PpmPerfQosDisableRefcount - 1;
                PagesFromHiberFile = 0;
                --PpmPerfQosDisableRefcount;
              }
              else
              {
                PagesFromHiberFile = -1073741637;
              }
              v59 = v58 == 0;
            }
            if ( v59 )
            {
              PpmPerfUpdateDomainPolicy(0);
            }
            else
            {
              PpmReleaseLock(&PpmPerfPolicyLock);
            }
            return (unsigned int)PagesFromHiberFile;
          }
          v60 = a1 - 27;
          if ( !v60 )
          {
            if ( (unsigned int)v12 < 0x10 )
            {
              return (unsigned int)-1073741789;
            }
            if ( a5 )
            {
              return (unsigned int)-1073741811;
            }
            PopTransitionCheckpoint(*(_DWORD *)(v11 + 8), *(_DWORD *)(v11 + 12));
            return 0;
          }
          v61 = v60 - 1;
          if ( !v61 )
          {
            if ( (_DWORD)v12 != 12 )
            {
              return (unsigned int)-1073741811;
            }
            v143 = *(_DWORD *)(v11 + 8);
            PopSetPowerSettingValueAcDc(&GUID_ADAPTIVE_INPUT_CONTROLLER_STATE, 4u, &v143);
            return 0;
          }
          v62 = v61 - 1;
          if ( !v62 )
          {
            if ( (unsigned int)v12 < 8 || !a5 )
            {
              return (unsigned int)-1073741789;
            }
            v64 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' meM');
            if ( !v64 )
            {
              return (unsigned int)-1073741670;
            }
            *v64 = PopFirmwareResetReason;
            v64[1] = unk_140E677A8;
            v64[2] = unk_140E677B8;
            *a7 = v64;
            *a8 = 48;
            goto LABEL_124;
          }
          if ( v62 != 1 )
          {
            return (unsigned int)-1073741811;
          }
          if ( (unsigned int)v12 < 8 || !a5 )
          {
            return (unsigned int)-1073741789;
          }
          v63 = ExAllocatePool2(POOL_FLAG_PAGED, 3uLL, ' meM');
          if ( !v63 )
          {
            return (unsigned int)-1073741670;
          }
          *v63 = PpmPerfQosSupportedAndConfigured;
          v63[1] = PpmPerfSchedulerDirectedPerfStatesSupported;
          v63[2] = PpmPerfQosGroupPolicyDisable != 0;
          *a7 = v63;
          *a8 = 3;
LABEL_191:
          *a9 = 1;
          return 0;
        }
        goto LABEL_236;
      }
      if ( a1 <= 42 )
      {
        if ( a1 == 42 )
        {
          if ( (unsigned int)v12 < 8 || !a5 )
          {
            return (unsigned int)-1073741789;
          }
          v48 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, ' meM');
          if ( !v48 )
          {
            return (unsigned int)-1073741670;
          }
          *v48 = PopBsdPowerTransitionExtensionAtBoot;
          v49 = xmmword_140E67A10;
LABEL_123:
          v48[1] = v49;
          *a7 = v48;
          *a8 = 32;
LABEL_124:
          *a9 = 1;
          return 0;
        }
        if ( a1 <= 37 )
        {
          if ( a1 != 37 )
          {
            v10 = (unsigned int)(a1 - 32);
            if ( a1 != 32 )
            {
              if ( a1 == 33 )
              {
                return (unsigned int)-1073741637;
              }
              v10 = (unsigned int)(a1 - 34);
              if ( a1 != 34 )
              {
                v10 = (unsigned int)(a1 - 35);
                if ( a1 != 35 )
                {
                  if ( (unsigned int)v12 < 0xC )
                  {
                    return (unsigned int)-1073741789;
                  }
                  if ( a5 )
                  {
                    return (unsigned int)-1073741811;
                  }
                  v65 = *(_BYTE *)(v11 + 8);
                  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
                  PopEsEnabledOnHost = v65;
                  PopReleaseRwLock((signed __int64 *)&PopEsLock);
                  PopEsQueueStateEvaluation(0);
                  return 0;
                }
              }
            }
            goto LABEL_236;
          }
          if ( (unsigned int)v12 < 8 || !a5 )
          {
            return (unsigned int)-1073741789;
          }
          v66 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
          if ( !v66 )
          {
            return (unsigned int)-1073741670;
          }
          v67 = qword_140F11124;
LABEL_216:
          *v66 = v67;
          *a7 = v66;
          *a8 = 4;
          goto LABEL_191;
        }
        v10 = (unsigned int)(a1 - 38);
        switch ( a1 )
        {
          case '&':
LABEL_236:
            if ( (_DWORD)v12 != 24 )
            {
              return (unsigned int)-1073741811;
            }
            v73 = (_DWORD *)(v11 + 8);
            if ( a5 )
            {
              if ( !*v73 )
              {
                return (unsigned int)-1073741811;
              }
              PagesFromHiberFile = RtlULongLongToULong(4LL * (unsigned int)*v73, &pulResult);
              if ( PagesFromHiberFile < 0 )
              {
                return (unsigned int)PagesFromHiberFile;
              }
              v74 = ExAllocatePool2(POOL_FLAG_PAGED, pulResult, ' meM');
              if ( !v74 )
              {
                return (unsigned int)-1073741670;
              }
            }
            else
            {
              v74 = 0LL;
            }
            switch ( a1 )
            {
              case 31:
                if ( !*v73 )
                {
LABEL_245:
                  PagesFromHiberFile = -1073741811;
LABEL_259:
                  if ( !v74 )
                  {
                    return (unsigned int)PagesFromHiberFile;
                  }
                  v39 = 0;
                  goto LABEL_414;
                }
                v75 = PopBootStatGet(v11, (__int64)v74);
                break;
              case 32:
                if ( !*v73 )
                {
                  goto LABEL_245;
                }
                v75 = PopBootStatSet(v11, (__int64)v74);
                break;
              case 34:
                if ( !*v73 )
                {
                  goto LABEL_245;
                }
                v75 = PopBootStatCheckIntegrity(v11);
                break;
              case 35:
                v75 = PopBootStatRestoreDefaults(v10);
                break;
              default:
                v75 = PopBootStatUnlock();
                break;
            }
            PagesFromHiberFile = v75;
            if ( v75 < 0 )
            {
              goto LABEL_259;
            }
            if ( v74 )
            {
              v76 = pulResult;
              *a7 = v74;
              *a8 = v76;
              *(_BYTE *)v141 = 1;
            }
            return 0;
          case '\'':
            if ( (_DWORD)v12 != 12 )
            {
              return (unsigned int)-1073741811;
            }
            p_IsMember = &IsMember;
            IsMember = *(_BYTE *)(v11 + 8);
            v32 = (const _WNF_STATE_NAME *)&WNF_PO_WAKE_ON_VOICE_STATE;
            return (unsigned int)ZwUpdateWnfStateData(v32, p_IsMember, 1u, 0LL, 0LL, 0, 0);
          case '(':
            if ( (_DWORD)v12 == 16 && !*(_DWORD *)(v11 + 8) )
            {
              if ( *(_BYTE *)(v11 + 12) )
              {
                PopDeepSleepSetDisengageReason(7);
              }
              else
              {
                PopDeepSleepClearDisengageReason(7);
              }
              return 0;
            }
            return (unsigned int)-1073741811;
        }
        if ( (_DWORD)v12 != 16 )
        {
          return (unsigned int)-1073741811;
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v68 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
        if ( !v68 )
        {
          return (unsigned int)-1073741670;
        }
        v69 = *(_QWORD *)(v11 + 8);
        if ( !v69
          || (v70 = *(_QWORD *)(*(_QWORD *)(v69 + 312) + 40LL)) == 0
          || (v71 = *(_QWORD *)(v70 + 80)) == 0
          || (v59 = *(_QWORD *)(v71 + 64) == 0LL, v72 = 1, v59) )
        {
          v72 = 0;
        }
LABEL_228:
        *v68 = v72;
        *a7 = v68;
        *a8 = 1;
        goto LABEL_191;
      }
      if ( a1 <= 48 )
      {
        if ( a1 == 48 )
        {
          if ( (unsigned int)v12 < 0x10 )
          {
            return (unsigned int)-1073741789;
          }
          if ( a5 )
          {
            return (unsigned int)-1073741811;
          }
          if ( !*(_DWORD *)(v11 + 4) )
          {
            return (unsigned int)PpmInternalPlatformIdleVeto(*(_DWORD *)(v11 + 8), *(_BYTE *)(v11 + 12));
          }
          return (unsigned int)-1073741735;
        }
        v77 = a1 - 43;
        if ( v77 )
        {
          v78 = v77 - 1;
          if ( v78 )
          {
            v79 = v78 - 1;
            if ( !v79 )
            {
              PagesFromHiberFile = 0;
LABEL_281:
              if ( (_DWORD)v12 != 12 )
              {
                return (unsigned int)-1073741811;
              }
              if ( *(_BYTE *)(v11 + 8) )
              {
                PoUserShutdownInitiated();
              }
              else
              {
                PoUserShutdownCancelled();
              }
              return (unsigned int)PagesFromHiberFile;
            }
            v80 = v79 - 1;
            if ( !v80 )
            {
              if ( (_DWORD)v12 != 32 || a5 )
              {
                return (unsigned int)-1073741811;
              }
              PopPowerRequestNotifyUserSessionAttributed(
                *(_DWORD *)(v11 + 24),
                *(PVOID *)(v11 + 8),
                *(void **)(v11 + 16));
              return 0;
            }
            if ( v80 != 1 )
            {
              return (unsigned int)-1073741811;
            }
            if ( (unsigned int)v12 < 0x14 )
            {
              return (unsigned int)-1073741789;
            }
            if ( a5 )
            {
              return (unsigned int)-1073741811;
            }
            if ( !*(_DWORD *)(v11 + 4) )
            {
              return (unsigned int)PpmInternalProcessorIdleVeto(
                                     *(_DWORD *)(v11 + 8),
                                     *(_DWORD *)(v11 + 12),
                                     *(_BYTE *)(v11 + 16));
            }
            return (unsigned int)-1073741735;
          }
          if ( (unsigned int)v12 < 0x90 )
          {
            return (unsigned int)-1073741789;
          }
          if ( a5 )
          {
            return (unsigned int)-1073741811;
          }
          PagesFromHiberFile = RtlCheckTokenMembership(0LL, PopTimeBrokerServiceSid, &IsMember);
          if ( PagesFromHiberFile < 0 )
          {
            return (unsigned int)PagesFromHiberFile;
          }
          if ( !IsMember )
          {
            return (unsigned int)-1073741790;
          }
          if ( !SSHSupportIsPlatformAoAc() )
          {
            return (unsigned int)-1073741637;
          }
          PagesFromHiberFile = RtlStringCbLengthW((STRSAFE_PCNZWCH)(v11 + 8), 0x80uLL, &pcbLength);
          if ( PagesFromHiberFile < 0 )
          {
            return (unsigned int)PagesFromHiberFile;
          }
          v81 = *(_QWORD *)(v11 + 136);
          if ( pcbLength )
          {
            if ( !v81 )
            {
              return (unsigned int)-1073741811;
            }
          }
          else if ( v81 )
          {
            return (unsigned int)-1073741811;
          }
          PopAcquirePolicyLock();
          PopTimeBrokerExpirationReason = 0;
          PagesFromHiberFile = RtlStringCbCopyW(&PopTimeBrokerExpirationReason, 0x80uLL, (NTSTRSAFE_PCWSTR)(v11 + 8));
          PopTimeBrokerExpirationDueTime = *(_QWORD *)(v11 + 136);
LABEL_110:
          PopReleasePolicyLock();
          return (unsigned int)PagesFromHiberFile;
        }
        if ( (((_DWORD)v12 - 8) & 0xFFFFFFFB) != 0 )
        {
          return (unsigned int)-1073741811;
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v82 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
        v35 = v82;
        if ( !v82 )
        {
          return (unsigned int)-1073741670;
        }
        v83 = (_PROCESSOR_NUMBER *)(v11 + 8);
        if ( (_DWORD)v12 != 12 )
        {
          v83 = 0LL;
        }
        BrandedFrequency = PpmPerfGetBrandedFrequency(v83, v82);
LABEL_84:
        PagesFromHiberFile = BrandedFrequency;
        v37 = BrandedFrequency < 0;
LABEL_85:
        if ( v37 )
        {
LABEL_86:
          v38 = v35;
LABEL_87:
          v39 = 544040269;
LABEL_88:
          ExFreePoolWithTag(v38, v39);
          return (unsigned int)PagesFromHiberFile;
        }
        *a7 = v35;
        *a8 = 8;
LABEL_90:
        *(_BYTE *)v141 = 1;
        return (unsigned int)PagesFromHiberFile;
      }
      switch ( a1 )
      {
        case '1':
          if ( !a5 )
          {
            return (unsigned int)-1073741789;
          }
          v29 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
          if ( !v29 )
          {
            return (unsigned int)-1073741670;
          }
          PowerButtonBugcheckEnabled = PopQueryPowerButtonBugcheckEnabled();
LABEL_70:
          *v29 = PowerButtonBugcheckEnabled;
          *a7 = v29;
          *a8 = 1;
          goto LABEL_71;
        case '2':
          if ( !a5 )
          {
            return (unsigned int)-1073741789;
          }
          v68 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
          if ( !v68 )
          {
            return (unsigned int)-1073741670;
          }
          v72 = PopAutoChkCausedReboot;
          goto LABEL_228;
        case '3':
          if ( a2 )
          {
            if ( a2 != 1 )
            {
              return (unsigned int)-1073741811;
            }
            if ( (unsigned int)v12 < 0x18 )
            {
              return (unsigned int)-1073741789;
            }
            v84 = *(_QWORD *)(v11 + 16);
          }
          else
          {
            if ( (unsigned int)v12 < 0x10 )
            {
              return (unsigned int)-1073741789;
            }
            v84 = *(_QWORD *)(v11 + 8);
          }
          PopWakeAlarmTimeOverrideAc = *(_QWORD *)(v11 + 8);
          PopWakeAlarmTimeOverrideDc = v84;
          return 0;
      }
      if ( a1 != 53 )
      {
        return (unsigned int)-1073741811;
      }
    }
LABEL_310:
    PagesFromHiberFile = PopDirectedDripsUmPowerInformationInternal(a1, v12, v11, a8, a7);
    if ( PagesFromHiberFile < 0 || !*a7 )
    {
      return (unsigned int)PagesFromHiberFile;
    }
    goto LABEL_90;
  }
  if ( a1 <= 78 )
  {
    if ( a1 == 78 )
    {
      if ( !a5 )
      {
        return (unsigned int)-1073741811;
      }
      v103 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
      if ( !v103 )
      {
        return (unsigned int)-1073741670;
      }
      for ( i = (__int64 *)PpmPerfDomainHead; ; i = (__int64 *)*i )
      {
        if ( i == &PpmPerfDomainHead )
        {
          v106 = 0;
          goto LABEL_423;
        }
        v105 = i[54];
        if ( v105 )
        {
          break;
        }
      }
      v106 = guard_dispatch_icall_no_overrides(v105, &PpmPerfDomainHead);
LABEL_423:
      *v103 = v106;
      *a7 = v103;
      *a8 = 4;
    }
    else
    {
      if ( a1 <= 67 )
      {
        if ( a1 == 67 )
        {
          *a8 = 0;
          *a7 = 0LL;
          v66 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
          if ( !v66 )
          {
            return (unsigned int)-1073741670;
          }
          v67 = PopDisableInboxPepGeneratedConstraintsOverride;
          goto LABEL_216;
        }
        if ( a1 > 61 )
        {
          if ( a1 == 62 )
          {
            if ( !a5 )
            {
              return (unsigned int)-1073741789;
            }
            v68 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
            if ( !v68 )
            {
              return (unsigned int)-1073741670;
            }
            v72 = PopDirtyTransitionDiagInfo;
            goto LABEL_228;
          }
          if ( a1 == 63 )
          {
            if ( !a5 )
            {
              return (unsigned int)-1073741811;
            }
            v86 = (unsigned __int64)&SshpRoutineBlock & -(__int64)SSHSupportQueryIsLibraryEnabled();
            if ( !v86 )
            {
              return (unsigned int)-1073741637;
            }
            v87 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
            if ( !v87 )
            {
              return (unsigned int)-1073741670;
            }
            *v87 = v86;
            *a7 = v87;
            goto LABEL_168;
          }
          if ( a1 != 64 )
          {
            if ( a1 != 65 )
            {
              return (unsigned int)-1073741637;
            }
            if ( (_DWORD)v12 != 16 )
            {
              return (unsigned int)-1073741811;
            }
            v85 = *(_QWORD *)(v11 + 8);
            if ( !v85 )
            {
              return (unsigned int)-1073741811;
            }
            PagesFromHiberFile = PopFxClearDeviceConstraints(v85);
            v33 = 0;
            if ( PagesFromHiberFile < 0 )
            {
              return (unsigned int)PagesFromHiberFile;
            }
            return v33;
          }
        }
        else
        {
          if ( a1 == 61 )
          {
            goto LABEL_24;
          }
          if ( a1 != 56 )
          {
            switch ( a1 )
            {
              case '9':
                if ( a5 )
                {
                  return (unsigned int)-1073741811;
                }
                v33 = PopPlRegisterPowerPlane(v11, v12, a3);
                break;
              case ':':
                if ( (unsigned int)v12 < 0x18 )
                {
                  return (unsigned int)-1073741811;
                }
                v33 = PoDirectedDripsSetDeviceFlags(*(_QWORD *)(v11 + 8), *(_DWORD *)(v11 + 16));
                break;
              case ';':
                if ( (unsigned int)v12 < 0x18 )
                {
                  return (unsigned int)-1073741811;
                }
                v33 = PoDirectedDripsClearDeviceFlags(*(_QWORD *)(v11 + 8), *(_DWORD *)(v11 + 16));
                break;
              case '<':
                if ( a5 )
                {
                  PopAcquireTransitionLock(8);
                  PagesFromHiberFile = PopReadResumeContext(&v145, &v148);
                  PopReleaseTransitionLock(8);
                  if ( PagesFromHiberFile < 0 )
                  {
                    return (unsigned int)PagesFromHiberFile;
                  }
                  *a7 = v148;
                  *a8 = v145;
LABEL_341:
                  *(_BYTE *)v141 = 1;
                  return 0;
                }
                return (unsigned int)-1073741789;
              default:
                return (unsigned int)-1073741811;
            }
            return v33;
          }
        }
        goto LABEL_310;
      }
      if ( a1 > 73 )
      {
        if ( a1 != 74 && a1 != 75 )
        {
          if ( (unsigned int)(a1 - 76) > 1 )
          {
            return (unsigned int)-1073741811;
          }
          if ( (_DWORD)v12 != 12 )
          {
            return (unsigned int)-1073741789;
          }
          if ( !a5 )
          {
            return (unsigned int)-1073741811;
          }
          PagesFromHiberFile = PpmIdleGetConcurrencyStats(a1, *(_WORD *)(v11 + 8), &v149, &v146);
          if ( PagesFromHiberFile < 0 )
          {
            return (unsigned int)PagesFromHiberFile;
          }
          *a7 = v149;
          *a8 = v146;
          goto LABEL_90;
        }
        if ( (_DWORD)v12 != 12 )
        {
          return (unsigned int)-1073741789;
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741811;
        }
        if ( a1 == 74 )
        {
          v100 = 296;
          v101 = 296LL;
        }
        else
        {
          v101 = 592LL;
          v100 = 592;
        }
        v102 = ExAllocatePool2(POOL_FLAG_PAGED, v101, ' meM');
        v74 = v102;
        if ( !v102 )
        {
          return (unsigned int)-1073741670;
        }
        PagesFromHiberFile = PpmIdleGetPackageIdleIntervalStats(a1, *(_WORD *)(v11 + 8), (__int64)v102);
        if ( PagesFromHiberFile >= 0 )
        {
          *a7 = v74;
          *a8 = v100;
          goto LABEL_90;
        }
        v39 = 544040269;
LABEL_414:
        v38 = v74;
        goto LABEL_88;
      }
      if ( a1 == 73 )
      {
        if ( (unsigned int)v12 < 0xC )
        {
          return (unsigned int)-1073741789;
        }
        if ( a5 )
        {
          return (unsigned int)-1073741811;
        }
        PopUserPresenceHostStateChange(*(_DWORD *)(v11 + 8));
        return 0;
      }
      v88 = a1 - 68;
      if ( !v88 )
      {
        return PopIdleScanInterval == 0 ? 0xC00000BB : 0;
      }
      v89 = v88 - 1;
      if ( v89 )
      {
        v90 = v89 - 1;
        if ( !v90 )
        {
          if ( (unsigned int)v12 < 0xC )
          {
            return (unsigned int)-1073741789;
          }
          if ( *(_DWORD *)(v11 + 4) <= 2u )
          {
            if ( *(_DWORD *)(v11 + 4) == 2 && (unsigned int)v12 < 0x20 )
            {
              return (unsigned int)-1073741789;
            }
            if ( !a5 )
            {
              return (unsigned int)-1073741811;
            }
            v96 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
            v35 = v96;
            if ( !v96 )
            {
              return (unsigned int)-1073741670;
            }
            if ( *(_DWORD *)(v11 + 4) == 2 )
            {
              VmCppcConfig = PpmPerfGetVmCppcConfig(
                               *(_DWORD *)(v11 + 12),
                               *(_DWORD *)(v11 + 8),
                               *(_DWORD *)(v11 + 16),
                               *(_DWORD *)(v11 + 20),
                               *(_DWORD *)(v11 + 24),
                               *(_BYTE *)(v11 + 28),
                               v96);
            }
            else
            {
              VmCppcConfig = PpmPerfGetVmPerfConfig(*(_DWORD *)(v11 + 8), v96);
            }
            PagesFromHiberFile = VmCppcConfig;
            v37 = VmCppcConfig < 0;
            goto LABEL_85;
          }
          return (unsigned int)-1073741637;
        }
        v91 = v90 - 1;
        if ( !v91 )
        {
          if ( (_DWORD)v12 == 12 )
          {
            v94 = *(_BYTE *)(v11 + 8);
            PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSleepReliabilityDiagLock);
            if ( PopSleepReliabilityDetailedDiagEnabled != v94 )
            {
              LOBYTE(v95) = v94;
              PopSleepReliabilityDetailedDiagEnabled = v94;
              PopDiagTraceSleepReliabilityDiagConfigUpdate(v95);
            }
            PopReleaseRwLock((signed __int64 *)&PopSleepReliabilityDiagLock);
            return 0;
          }
          return (unsigned int)-1073741811;
        }
        if ( v91 != 1 || !a5 )
        {
          return (unsigned int)-1073741811;
        }
        v46 = 2304;
        v92 = ExAllocatePool2(POOL_FLAG_PAGED, 0x900uLL, ' meM');
        v35 = v92;
        if ( !v92 )
        {
          return (unsigned int)-1073741670;
        }
        FrequencyBandStats = PpmPerfGetFrequencyBandStats((__int64)v92);
        goto LABEL_376;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741811;
      }
      v98 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' meM');
      v99 = v98;
      if ( !v98 )
      {
        return (unsigned int)-1073741670;
      }
      PpmPerfGetVmPerfControlSupport((__int64)v98);
      *a7 = v99;
      *a8 = a6 < 0x14 ? 1 : 20;
    }
LABEL_71:
    *a9 = 1;
    return 0;
  }
  if ( a1 <= 89 )
  {
    if ( a1 == 89 )
    {
      if ( !a5 || (_DWORD)v10 != 20 )
      {
        return (unsigned int)-1073741789;
      }
      PopAcquirePolicyLock();
      if ( byte_140F11F73 )
      {
        v123 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' meM');
        if ( v123 )
        {
          *(_OWORD *)v123 = PopAcpiTimeAndAlarmCapabilities;
          v123[4] = dword_140F0E310;
          *a7 = v123;
          *a8 = 20;
          *a9 = 1;
          PagesFromHiberFile = 0;
        }
        else
        {
          PagesFromHiberFile = -1073741670;
        }
      }
      else
      {
        PagesFromHiberFile = -1073741637;
      }
      goto LABEL_110;
    }
    if ( a1 > 84 )
    {
      v119 = a1 - 85;
      if ( v119 )
      {
        v120 = v119 - 1;
        if ( v120 )
        {
          v121 = v120 - 1;
          if ( v121 )
          {
            if ( v121 != 1 )
            {
              return (unsigned int)-1073741811;
            }
            return (unsigned int)PopManageTransitionRecordRequest(v13, v11, v12);
          }
          else
          {
            if ( !v11 || (_DWORD)v12 != 24 || a5 )
            {
              return (unsigned int)-1073741811;
            }
            return (unsigned int)PopShutdownListenerRemoveCallback((_QWORD *)v11);
          }
        }
        if ( (unsigned int)v12 < 8 || !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v122 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
        if ( !v122 )
        {
          return (unsigned int)-1073741670;
        }
        *v122 = ExBootAppErrorDiagCode;
        v122[1] = ExBootAppFailureStatus;
        *a7 = v122;
        *a8 = 8;
        goto LABEL_191;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741811;
      }
      v46 = 88;
      v35 = ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, ' meM');
      if ( !v35 )
      {
        return (unsigned int)-1073741670;
      }
      v118 = 85;
    }
    else
    {
      if ( a1 != 84 )
      {
        v107 = a1 - 79;
        if ( v107 )
        {
          v108 = v107 - 1;
          if ( !v108 )
          {
            goto LABEL_447;
          }
          v109 = v108 - 1;
          if ( !v109 )
          {
            if ( (_DWORD)v12 != 40 || !v11 || (_DWORD)v10 != 16 || !a5 )
            {
              return (unsigned int)-1073741811;
            }
            SessionId = TtmiGetSessionId();
            PopAdaptiveGetSessionState(SessionId, v11 + 8, a5);
            return 0;
          }
          v110 = v109 - 1;
          if ( !v110 )
          {
            if ( (_DWORD)v12 != 12 || !v11 || a5 | (unsigned int)v10 )
            {
              return (unsigned int)-1073741811;
            }
            v141 = (unsigned int)TtmiGetSessionId();
            BYTE5(v141) = *(_BYTE *)(v11 + 8);
            BYTE4(v141) = 1;
            v111 = TtmiGetSessionId();
            PopSessionWinlogonNotification(v111, (__int64)&v141);
            return 0;
          }
          if ( v110 != 1 || (_DWORD)v12 != 16 || !v11 || a5 | (unsigned int)v10 )
          {
            return (unsigned int)-1073741811;
          }
          return (unsigned int)PopAdaptiveSetSystemInitiatedRebootTargetStateOverride(v11);
        }
        else
        {
          if ( !v11 || (_DWORD)v12 != 12 )
          {
            return (unsigned int)-1073741811;
          }
          v113 = *(_DWORD *)(v11 + 8);
          v142 = 0;
          PagesFromHiberFile = PpmPerfQueryProcMeasurementValues(v113, (__int64)&v142, 0LL, 0LL);
          if ( PagesFromHiberFile < 0 )
          {
            return (unsigned int)PagesFromHiberFile;
          }
          if ( a6 == 4 )
          {
            v114 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
            if ( !v114 )
            {
              return (unsigned int)-1073741670;
            }
            *v114 = v142;
            *a7 = v114;
            *a8 = 4;
            goto LABEL_90;
          }
          v115 = 24 * v142 + 8;
          if ( a6 < v115 )
          {
            return (unsigned int)-1073741789;
          }
          v116 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v115, ' meM');
          if ( !v116 )
          {
            return (unsigned int)-1073741670;
          }
          v117 = (_BYTE *)v141;
          *a8 = v115;
          *v117 = 1;
          LODWORD(v117) = v142;
          *a7 = v116;
          *v116 = (_DWORD)v117;
          return (unsigned int)PpmPerfQueryProcMeasurementValues(
                                 v113,
                                 (__int64)&v142,
                                 (__int64)(v116 + 2),
                                 (unsigned int)(24 * v142));
        }
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741811;
      }
      v46 = 160;
      v35 = ExAllocatePool2(POOL_FLAG_PAGED, 0xA0uLL, ' meM');
      if ( !v35 )
      {
        return (unsigned int)-1073741670;
      }
      v118 = 84;
    }
    FrequencyBandStats = PopFanReadFanNoiseInfo(v118, (__int64)v35, v46);
LABEL_376:
    PagesFromHiberFile = FrequencyBandStats;
    if ( FrequencyBandStats < 0 )
    {
      goto LABEL_86;
    }
    goto LABEL_115;
  }
  if ( a1 <= 95 )
  {
    if ( a1 != 95 )
    {
      v124 = a1 - 90;
      if ( !v124 )
      {
        if ( !v11 || (unsigned int)v12 < 0x14 || a5 && (_DWORD)v10 )
        {
          return (unsigned int)-1073741811;
        }
        return (unsigned int)PopSuspendResumeInvocation(v11);
      }
      v125 = v124 - 1;
      if ( !v125 )
      {
        if ( !a5 || (unsigned int)v10 < 0x24 )
        {
          return (unsigned int)-1073741789;
        }
        v131 = ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, ' meM');
        if ( !v131 )
        {
          return (unsigned int)-1073741670;
        }
        PagesFromHiberFile = PopGetEnergyEstimationInfo(v131);
        if ( PagesFromHiberFile >= 0 )
        {
          v133 = (_BYTE *)v141;
          PagesFromHiberFile = 0;
          *a7 = v132;
          *a8 = 36;
          *v133 = 1;
          return (unsigned int)PagesFromHiberFile;
        }
        v38 = v132;
        goto LABEL_87;
      }
      v126 = v125 - 1;
      if ( !v126 )
      {
        return (unsigned int)PopHandleProvIdentifierRequest(v11, v12, a5, v10, (unsigned __int16 **)a7, a8);
      }
      v127 = v126 - 1;
      if ( v127 )
      {
        if ( v127 != 1 )
        {
          return (unsigned int)-1073741811;
        }
        if ( (unsigned int)v12 < 0xC )
        {
          return (unsigned int)-1073741789;
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741811;
        }
        v128 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
        v35 = v128;
        if ( !v128 )
        {
          return (unsigned int)-1073741670;
        }
        BrandedFrequency = PpmPerfGetVmPerfPriorityConfig(*(_DWORD *)(v11 + 8), v128);
        goto LABEL_84;
      }
      if ( a2 )
      {
        return (unsigned int)-1073741637;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741811;
      }
      v129 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
      v130 = v129;
      if ( !v129 )
      {
        return (unsigned int)-1073741670;
      }
      PpmPerfGetVmPerfPrioritySupport((__int64)v129);
      *a7 = v130;
      *a8 = 8;
      goto LABEL_71;
    }
LABEL_540:
    if ( (_DWORD)v12 != 12 )
    {
      return (unsigned int)-1073741811;
    }
    if ( a5 )
    {
      return (unsigned int)-1073741811;
    }
    if ( *(_DWORD *)(v11 + 4) )
    {
      return (unsigned int)-1073741811;
    }
    v137 = *(_DWORD *)(v11 + 8);
    if ( v137 >= 0x20 )
    {
      return (unsigned int)-1073741811;
    }
    return (unsigned int)PopNotifyWin32kRequestStatus(v137, a1 == 95);
  }
  if ( a1 == 96 )
  {
    goto LABEL_540;
  }
  if ( a1 == 97 )
  {
    if ( (_DWORD)v12 != 12 || !a5 || (_DWORD)v10 != 1 )
    {
      return (unsigned int)-1073741811;
    }
    *(_BYTE *)a5 = 0;
    if ( (unsigned int)Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline()
      && *(_DWORD *)(v11 + 8) == 59996711 )
    {
      *(_BYTE *)a5 = 1;
    }
    return 0;
  }
  if ( a1 != 98 )
  {
    if ( a1 != 99
      || !(unsigned int)Feature_Servicing_BatteryTestExempt__private_IsEnabledDeviceUsageNoInline()
      || !v11
      || a5 )
    {
      return (unsigned int)-1073741811;
    }
    if ( (unsigned int)v12 < 0xC )
    {
      return (unsigned int)-1073741789;
    }
    return (unsigned int)PopBatteryUpdateTestExempt(*(_BYTE *)(v11 + 8));
  }
  if ( !(unsigned int)Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned int)-1073741811;
  }
  IsMember = 0;
  PagesFromHiberFile = SeIsAppContainerOrIdentifyLevelContext(0LL, &IsMember);
  if ( PagesFromHiberFile < 0 )
  {
    return (unsigned int)PagesFromHiberFile;
  }
  if ( IsMember )
  {
    return (unsigned int)-1073741790;
  }
  if ( v143 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (_DWORD)v12 == 48 && a5 && a6 == 16 )
  {
    v134 = TtmiGetSessionId();
    PopSessionConnectionChangeV2(v134, v11 + 8, v11 + 16, a5);
    v135 = (unsigned int)TtmiGetSessionId();
    if ( *((_QWORD *)&xmmword_140E67B70 + 1) )
    {
      LOBYTE(v136) = *(_BYTE *)(v11 + 8);
      guard_dispatch_icall_no_overrides(v135, 0LL, v136, *(unsigned int *)(v11 + 12));
    }
    return 0;
  }
  else
  {
    return (unsigned int)-1073741306;
  }
}
