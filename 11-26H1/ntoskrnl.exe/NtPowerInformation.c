/*
 * XREFs of NtPowerInformation
 * Callers:
 *     DifNtPowerInformationWrapper
 *     PnpRecordBlackboxDelayedRemoveWorkerInformation
 *     PnpRecordBlackboxDeviceCompletionQueueInformation
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRecordBlackboxPnpEventWorkerInformation
 *     PopRecordPepWorkorderBlackboxInformation
 *     PopRecordPoIrpBlackboxInformation
 *     PopRecordPowerWatchdogBlackboxInformation
 *     TtmpCalloutArmWatchdog
 *     TtmpCalloutWatchdogCallback
 *     TtmpStartCallout
 *     TtmpStopCallout
 *     VslRegisterIumPowerCallbacks
 *     WheaLogInternalEvent
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DbgkWerCaptureLiveKernelDump2
 *     ExAllocatePool2
 *     ExCheckFullProcessInformationAccess
 *     ExFreePoolWithTag
 *     ExGetWakeTimerList
 *     ExNotifyCallback
 *     Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline
 *     KeQueryActiveGroupCount
 *     KeQueryPerformanceCounter
 *     KeQueryPrimaryGroupThread
 *     memmove
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopApplyAdminPolicy
 *     PopApplyPolicy
 *     PopBatteryDeviceState
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopCapabilityCheck
 *     PopCapturePlatformRole
 *     PopChangeCapability
 *     PopCurrentPowerState
 *     PopCurrentPowerStatePrecise
 *     PopCurrentSystemPowerSourceState
 *     PopDiagTraceAppPowerMessage
 *     PopDiagTraceAppPowerMessageEnd
 *     PopDiagTraceDisplayBurstWin32kCallout
 *     PopDiagTraceServiceNotification
 *     PopDiagTraceSessionDisplayStateChange
 *     PopDiagTraceSessionStates
 *     PopDisksRegisteredForIdle
 *     PopEnforceResiliencyScenarios
 *     PopEtEnergyTrackerCreate
 *     PopEtEnergyTrackerQuery
 *     PopEventCalloutDispatch
 *     PopFilterCapabilities
 *     PopFreeSessionState
 *     PopFxIsDevicePotentialDripsConstraint
 *     PopGetPowerRequestListInfo
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopGetWakeSource
 *     PopHibernateEvaluation
 *     PopInitPlatformSettings
 *     PopIsRunningAsLocalSystem
 *     PopLoggingInformation
 *     PopLogSleepDisabled
 *     PopMonitorInvocation
 *     PoPowerOffMonitor
 *     PopPdcCsDeviceNotification
 *     PopPdcRegister
 *     PopPowerAggregatorNotifyDisplayPoweredOn
 *     PopPowerInformationInternal
 *     PopPowerRequestActionInfo
 *     PopPowerRequestCreateUserModeRequest
 *     PopPowerRequestNotifyTtmSessionInitialized
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPrintEx
 *     PopProcessorInformation
 *     PopProcessSessionDisplayStateChange
 *     PopQueryRemainingSystemIdleTime
 *     PopReadHiberbootPolicy
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 *     PopResetCurrentPolicies
 *     PopScreenOff
 *     PopSendSuspendResumeNotifications
 *     PopSessionConnectionChange
 *     PopSessionWinlogonNotification
 *     PopSetDisplayStatus
 *     PopSetHiberFileSize
 *     PopSetHiberFileType
 *     PopSetHiberPersistedRegValue
 *     PopSetPowerSettingValue
 *     PopSetPowerSettingValueAcDc
 *     PopShutdownListenerInsertCallback
 *     PopSuspendResumePdc
 *     PopThermalProcessUsermodeEvent
 *     PopUmpoSendLegacyEvent
 *     PopUpdateConsoleDisplayState
 *     PopUpdatePowerButtonHoldState
 *     PopVerifySystemPowerPolicy
 *     PpmClearExitLatencySamplingPercentage
 *     PpmClearSimulatedIdle
 *     PpmClearSimulatedLoad
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkSetLpiCap
 *     PpmSetExitLatencySamplingPercentage
 *     PpmSetSimulatedIdle
 *     PpmSetSimulatedLoad
 *     ProbeForRead
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     PspIsContextAdmin
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlStringCbLengthW
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeSinglePrivilegeCheck
 *     SSHSupportIsPlatformAoAc
 *     TtmCleanupCurrentSession
 *     TtmDispatchApi
 *     TtmiGetSessionId
 *     TtmInitCurrentSession
 *     TtmIsEnabled
 *     TtmNotifySessionDisplayBurst
 *     ZwUpdateWnfStateData
 */

NTSTATUS __stdcall NtPowerInformation(
        POWER_INFORMATION_LEVEL InformationLevel,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  unsigned __int64 v7; // rsi
  __int64 Pool2; // r12
  __int64 v9; // r8
  NTSTATUS IsAppContainerOrIdentifyLevelContext; // edi
  KPROCESSOR_MODE v11; // dl
  unsigned int v12; // ebx
  __int64 v13; // r13
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  LUID v27; // rcx
  int v28; // eax
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  __int128 *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r10
  char *v34; // r8
  int v35; // r9d
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  bool v40; // zf
  __int64 v41; // rdx
  USHORT PrimaryGroupThread; // r8
  bool v43; // sf
  __int128 *v44; // rax
  __int64 *v45; // rax
  int v46; // eax
  NTSTATUS SettingNotificationName; // eax
  int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // ecx
  unsigned int v51; // edi
  int v52; // esi
  int SessionId; // eax
  unsigned int *v54; // rax
  unsigned int *v55; // rbx
  _DWORD *v56; // rax
  NTSTATUS WakeSource; // eax
  bool v58; // sf
  NTSTATUS v59; // eax
  int v61; // edx
  int v62; // ebx
  int v63; // ebx
  NTSTATUS inserted; // eax
  int v65; // ecx
  __int64 *v66; // rdx
  USHORT v67; // bx
  int WakeTimerList; // eax
  unsigned int v69; // ebx
  int v70; // ecx
  unsigned int v71; // eax
  unsigned int v72; // ebx
  __int64 v73; // rdx
  __int64 v74; // r8
  int v75; // ebx
  int v76; // edx
  unsigned int v77; // eax
  int UserModeRequest; // eax
  __int64 v79; // rdx
  __int64 v80; // rcx
  int v81; // eax
  char v82; // bl
  unsigned int v83; // edx
  _DWORD *v84; // rcx
  int v85; // edi
  int v86; // ecx
  SIZE_T Length; // [rsp+50h] [rbp-718h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+58h] [rbp-710h]
  char v89; // [rsp+59h] [rbp-70Fh] BYREF
  char v90[6]; // [rsp+5Ah] [rbp-70Eh] BYREF
  PVOID v91; // [rsp+60h] [rbp-708h] BYREF
  char v92; // [rsp+68h] [rbp-700h]
  int v93; // [rsp+6Ch] [rbp-6FCh]
  BOOL v94; // [rsp+70h] [rbp-6F8h] BYREF
  _BOOL8 v95; // [rsp+78h] [rbp-6F0h] BYREF
  unsigned int v96; // [rsp+80h] [rbp-6E8h] BYREF
  _BYTE *v97; // [rsp+88h] [rbp-6E0h]
  POWER_INFORMATION_LEVEL v98; // [rsp+90h] [rbp-6D8h]
  PVOID P[2]; // [rsp+98h] [rbp-6D0h] BYREF
  unsigned __int64 v100; // [rsp+A8h] [rbp-6C0h]
  _DWORD v101[2]; // [rsp+B0h] [rbp-6B8h] BYREF
  __int64 v102; // [rsp+B8h] [rbp-6B0h]
  __int64 v103; // [rsp+C0h] [rbp-6A8h]
  int v104; // [rsp+C8h] [rbp-6A0h]
  __int64 v105; // [rsp+CCh] [rbp-69Ch]
  int v106; // [rsp+D4h] [rbp-694h]
  __int128 v107; // [rsp+E0h] [rbp-688h] BYREF
  __int64 v108; // [rsp+F0h] [rbp-678h] BYREF
  BOOL v109; // [rsp+F8h] [rbp-670h]
  int v110; // [rsp+FCh] [rbp-66Ch]
  __int64 v111; // [rsp+100h] [rbp-668h]
  int v112; // [rsp+108h] [rbp-660h]
  int v113; // [rsp+10Ch] [rbp-65Ch]
  bool v114; // [rsp+110h] [rbp-658h]
  char v115; // [rsp+111h] [rbp-657h]
  int v116; // [rsp+114h] [rbp-654h]
  char IsEnabled; // [rsp+118h] [rbp-650h]
  bool v118; // [rsp+119h] [rbp-64Fh]
  _BYTE Destination[64]; // [rsp+6E0h] [rbp-88h] BYREF

  v100 = (unsigned __int64)OutputBuffer;
  Length = InputBufferLength;
  v7 = (unsigned int)InformationLevel;
  v98 = InformationLevel;
  v90[0] = 0;
  memset_0(&v107, 0, 0x600uLL);
  v96 = 0;
  v95 = 0LL;
  v91 = 0LL;
  Pool2 = 0LL;
  v97 = 0LL;
  P[0] = 0LL;
  LOBYTE(v9) = 0;
  v92 = 0;
  v89 = 0;
  v94 = 0;
  if ( (unsigned int)v7 > 0x62 )
  {
    goto LABEL_268;
  }
  IsAppContainerOrIdentifyLevelContext = 0;
  v11 = KeGetCurrentThread()->PreviousMode;
  PreviousMode = v11;
  v12 = InputBuffer != 0LL ? Length : 0;
  InputBuffer = (PVOID)(-(__int64)(v12 != 0) & (unsigned __int64)InputBuffer);
  P[1] = InputBuffer;
  LODWORD(Length) = OutputBuffer != 0LL ? OutputBufferLength : 0;
  v13 = v100 & -(__int64)((_DWORD)Length != 0);
  if ( !v11 )
  {
    Pool2 = (__int64)InputBuffer;
    v97 = InputBuffer;
    goto LABEL_56;
  }
  if ( (unsigned int)v7 <= 0x22 )
  {
    v14 = 0x7C30200C0LL;
    if ( _bittest64(&v14, v7) )
    {
      goto LABEL_7;
    }
  }
  v15 = (unsigned int)(v7 - 39);
  if ( (unsigned int)v15 <= 0x3A )
  {
    v16 = 0x4104F0071C2E50FLL;
    if ( _bittest64(&v16, v15) )
    {
      goto LABEL_7;
    }
  }
  v17 = (unsigned int)(v7 - 37);
  if ( (unsigned int)v17 <= 0x3A && (v18 = 0x608801808940903LL, _bittest64(&v18, v17)) || (unsigned int)(v7 - 2) <= 1 )
  {
    IsAppContainerOrIdentifyLevelContext = SeIsAppContainerOrIdentifyLevelContext(0LL, v90);
    v93 = IsAppContainerOrIdentifyLevelContext;
    if ( IsAppContainerOrIdentifyLevelContext < 0 )
    {
      goto LABEL_269;
    }
    if ( v90[0] )
    {
      if ( (_DWORD)v7 != 73 && (_DWORD)v7 != 88 )
      {
        IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
        v93 = -1073741790;
        goto LABEL_269;
      }
      if ( !PopCapabilityCheck(L"ID_CAP_SCREENOFF") )
      {
        IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
        v93 = -1073741790;
        goto LABEL_269;
      }
    }
    v11 = PreviousMode;
  }
  if ( (unsigned int)(v7 - 92) > 1
    || (IsAppContainerOrIdentifyLevelContext = ExCheckFullProcessInformationAccess(v11),
        v93 = IsAppContainerOrIdentifyLevelContext,
        IsAppContainerOrIdentifyLevelContext >= 0) )
  {
    v19 = (unsigned int)(v7 - 28);
    if ( (unsigned int)v19 <= 0x32 )
    {
      v20 = 0x4000000420001LL;
      if ( _bittest64(&v20, v19) )
      {
        if ( !PspIsContextAdmin() )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v93 = -1073741790;
          goto LABEL_269;
        }
      }
    }
    if ( (_DWORD)v7 == 71 && !PopIsRunningAsLocalSystem() )
    {
      IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
      v93 = -1073741790;
      goto LABEL_269;
    }
    if ( InputBuffer )
    {
      v21 = (unsigned int)(v7 - 11);
      if ( (unsigned int)v21 > 0x3D || (v22 = 0x2001800900000001LL, !_bittest64(&v22, v21)) )
      {
        if ( PsIsCurrentThreadInServerSilo() )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_NOT_SUPPORTED;
          v93 = -1073741637;
          goto LABEL_269;
        }
      }
      if ( (_DWORD)v7 == 9
        || (v23 = (unsigned int)(v7 - 38), (unsigned int)v23 <= 0x39)
        && (v24 = 0x218000004422401LL, _bittest64(&v24, v23)) )
      {
        if ( !PspIsContextAdmin() )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v93 = -1073741790;
          goto LABEL_269;
        }
      }
      if ( (unsigned int)(v7 - 2) > 1 )
      {
        v25 = (unsigned int)(v7 - 37);
        if ( (unsigned int)v25 > 0x3D || (v26 = 0x2FAE005C28F40BC3LL, !_bittest64(&v26, v25)) )
        {
          if ( (_DWORD)v7 != 11 )
          {
            v27 = SeShutdownPrivilege;
            if ( (_DWORD)v7 == 10 )
            {
              v27 = SeCreatePagefilePrivilege;
            }
            if ( !SeSinglePrivilegeCheck(v27, PreviousMode) )
            {
              IsAppContainerOrIdentifyLevelContext = STATUS_PRIVILEGE_NOT_HELD;
              v93 = -1073741727;
              goto LABEL_269;
            }
          }
        }
      }
      ProbeForRead(InputBuffer, v12, 1u);
      if ( v12 > 0x40 )
      {
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v12, ' meM');
        v97 = (_BYTE *)Pool2;
        if ( !Pool2 )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_INSUFFICIENT_RESOURCES;
          v93 = -1073741670;
          goto LABEL_269;
        }
      }
      else
      {
        Pool2 = (__int64)Destination;
        v97 = Destination;
      }
      RtlCopyFromUser((volatile void *)Pool2, InputBuffer, v12);
    }
    if ( v13 )
    {
      ProbeForWrite((volatile void *)v13, (unsigned int)Length, 1u);
    }
    LOBYTE(v9) = v92;
LABEL_56:
    if ( (unsigned int)v7 > 0x1F || (v28 = -234812256, !_bittest(&v28, v7)) )
    {
      v29 = (unsigned int)(v7 - 38);
      if ( (unsigned int)v29 > 0x3C || (v30 = 0x1FFFE3BEF5BE36EDLL, !_bittest64(&v30, v29)) )
      {
        PopAcquirePolicyLock();
        LOBYTE(v9) = 1;
        v92 = 1;
      }
    }
    if ( (int)v7 <= 50 )
    {
      if ( (_DWORD)v7 == 50 )
      {
        if ( Pool2 || !v13 )
        {
          goto LABEL_268;
        }
        WakeTimerList = ExGetWakeTimerList(&v91, (_DWORD *)&Length + 1);
      }
      else
      {
        if ( (int)v7 <= 24 )
        {
          if ( (_DWORD)v7 != 24 )
          {
            if ( (int)v7 <= 12 )
            {
              if ( (_DWORD)v7 == 12 )
              {
                if ( !Pool2 && v13 )
                {
                  LODWORD(v107) = 0;
                  DWORD1(v107) = dword_140F11044;
                  PopQueryRemainingSystemIdleTime((int *)&v107 + 2, 0LL);
                  BYTE12(v107) = PopCoolingMode;
                  v91 = &v107;
                  HIDWORD(Length) = 16;
                  goto LABEL_595;
                }
                goto LABEL_268;
              }
              if ( (int)v7 <= 6 )
              {
                if ( (_DWORD)v7 != 6 )
                {
                  if ( (unsigned int)v7 < 2 )
                  {
                    if ( !(v13 | Pool2) )
                    {
                      goto LABEL_268;
                    }
                    if ( Pool2 )
                    {
                      if ( v12 < 0xE8 )
                      {
                        goto LABEL_92;
                      }
                      IsAppContainerOrIdentifyLevelContext = PopApplyPolicy(0, 0, (__int128 *)Pool2, v12);
                      if ( IsAppContainerOrIdentifyLevelContext < 0 )
                      {
                        goto LABEL_269;
                      }
                    }
                    v31 = (__int128 *)dword_140F11D44;
                  }
                  else
                  {
                    if ( (_DWORD)v7 != 2 && (_DWORD)v7 != 3 )
                    {
                      if ( (_DWORD)v7 == 4 )
                      {
                        if ( v13 | Pool2 )
                        {
                          if ( Pool2 )
                          {
                            if ( (PopSimulate & 1) == 0 )
                            {
                              goto LABEL_268;
                            }
                            if ( v12 < 0x4C )
                            {
                              goto LABEL_92;
                            }
                            PopCapabilities = *(_OWORD *)Pool2;
                            unk_140F11F70 = *(_OWORD *)(Pool2 + 16);
                            xmmword_140F11F80 = *(_OWORD *)(Pool2 + 32);
                            unk_140F11F90 = *(_OWORD *)(Pool2 + 48);
                            unk_140F11F9C = *(_OWORD *)(Pool2 + 60);
                            IsAppContainerOrIdentifyLevelContext = PopResetCurrentPolicies();
                            if ( IsAppContainerOrIdentifyLevelContext < 0 )
                            {
                              goto LABEL_269;
                            }
                          }
                          byte_140F11F69 = PopFullWake & 1;
                          byte_140F11F75 = PopDisksRegisteredForIdle();
                          PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)&v107);
                          v91 = &v107;
                          HIDWORD(Length) = 76;
                          goto LABEL_595;
                        }
                      }
                      else if ( !Pool2 && v13 )
                      {
                        PopCurrentPowerState(&v107);
LABEL_76:
                        v91 = &v107;
                        HIDWORD(Length) = 32;
LABEL_595:
                        v69 = Length;
LABEL_596:
                        if ( !v91 || !v13 )
                        {
LABEL_602:
                          if ( (_DWORD)v7 != 51 && (_DWORD)v7 != 89 )
                          {
LABEL_604:
                            IsAppContainerOrIdentifyLevelContext = 0;
                            goto LABEL_269;
                          }
                          goto LABEL_269;
                        }
                        if ( v69 >= HIDWORD(Length) )
                        {
                          if ( PreviousMode )
                          {
                            RtlCopyToUser((volatile void *)v13, v91, HIDWORD(Length));
                          }
                          else
                          {
                            RtlCopyVolatileMemory((volatile void *)v13, v91, HIDWORD(Length));
                          }
                          goto LABEL_602;
                        }
LABEL_92:
                        IsAppContainerOrIdentifyLevelContext = STATUS_BUFFER_TOO_SMALL;
                        goto LABEL_269;
                      }
LABEL_268:
                      IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
                      goto LABEL_269;
                    }
                    if ( !Pool2 || !v13 )
                    {
                      goto LABEL_268;
                    }
                    if ( v12 < 0xE8 )
                    {
                      goto LABEL_92;
                    }
                    IsAppContainerOrIdentifyLevelContext = PopVerifySystemPowerPolicy(Pool2, (__int64)&v107);
                    if ( IsAppContainerOrIdentifyLevelContext < 0 )
                    {
                      goto LABEL_269;
                    }
                    v31 = &v107;
                  }
LABEL_88:
                  v91 = v31;
                  HIDWORD(Length) = 232;
                  goto LABEL_595;
                }
                if ( !Pool2 || v13 )
                {
                  goto LABEL_268;
                }
                if ( v12 < 0x18 )
                {
                  goto LABEL_92;
                }
                v32 = *(unsigned int *)Pool2;
                if ( (unsigned int)v32 >= 7 )
                {
                  goto LABEL_268;
                }
                v33 = 3 * v32;
                if ( *((_QWORD *)&PopPowerStateHandlers + 3 * v32 + 1) )
                {
                  if ( (_DWORD)v32 != 5
                    && ((_DWORD)v32 != 4
                     || (void (__fastcall __noreturn *)(__int64, __int64))qword_140F11F08 != PopShutdownHandler) )
                  {
                    goto LABEL_268;
                  }
                }
                *(_OWORD *)((char *)&PopPowerStateHandlers + 24 * v32) = *(_OWORD *)Pool2;
                *((_QWORD *)&PopPowerStateHandlers + 3 * v32 + 2) = *(_QWORD *)(Pool2 + 16);
                *(_WORD *)((char *)&PopPowerStateHandlers + 24 * v32 + 5) = 0;
                *((_BYTE *)&PopPowerStateHandlers + 24 * v32 + 7) = 0;
                v34 = 0LL;
                v35 = 0;
                if ( (_DWORD)v32 )
                {
                  v36 = v32 - 1;
                  if ( v36 )
                  {
                    v37 = v36 - 1;
                    if ( v37 )
                    {
                      v38 = v37 - 1;
                      if ( v38 )
                      {
                        v39 = v38 - 1;
                        if ( v39 )
                        {
                          if ( v39 == 2 )
                          {
                            v35 = 4;
                            v40 = (PopSimulate & 0x2000) == 0;
                            v34 = (char *)&unk_140F11F71;
                            goto LABEL_115;
                          }
                        }
                        else
                        {
                          v34 = &byte_140F11F67;
                        }
LABEL_117:
                        if ( (*((_BYTE *)&PopPowerStateHandlers + 8 * v33 + 4) != 0 ? v35 : 0) > dword_140F11FA0 )
                        {
                          dword_140F11FA0 = *((_BYTE *)&PopPowerStateHandlers + 8 * v33 + 4) != 0 ? v35 : 0;
                        }
                        if ( v34 )
                        {
                          PopChangeCapability(v34, 1);
                        }
                        goto LABEL_595;
                      }
                      v35 = 5;
                      v40 = (PopSimulate & 0x2000) == 0;
                      v34 = &byte_140F11F66;
                    }
                    else
                    {
                      v35 = 4;
                      v40 = (PopSimulate & 0x20) == 0;
                      v34 = (char *)&word_140F11F64 + 1;
                    }
                  }
                  else
                  {
                    v35 = 3;
                    v40 = (PopSimulate & 0x40) == 0;
                    v34 = (char *)&word_140F11F64;
                  }
                }
                else
                {
                  v35 = 2;
                  v40 = (PopSimulate & 8) == 0;
                  v34 = &byte_140F11F63;
                }
LABEL_115:
                if ( !v40 )
                {
                  v34 = 0LL;
                }
                goto LABEL_117;
              }
              if ( (_DWORD)v7 == 7 )
              {
                if ( !Pool2 && v13 )
                {
                  v91 = &PpmProcessorDriverDispatchTable;
                  HIDWORD(Length) = 296;
                  goto LABEL_595;
                }
                goto LABEL_268;
              }
              if ( (_DWORD)v7 == 8 )
              {
                if ( Pool2 || !v13 )
                {
                  goto LABEL_268;
                }
                v31 = (__int128 *)PopPolicy;
                goto LABEL_88;
              }
              if ( (_DWORD)v7 != 9 )
              {
                if ( (_DWORD)v7 != 10 )
                {
                  if ( Pool2 || !v13 )
                  {
                    goto LABEL_268;
                  }
                  PrimaryGroupThread = KeQueryPrimaryGroupThread(KeGetCurrentThread());
LABEL_128:
                  IsAppContainerOrIdentifyLevelContext = PopProcessorInformation(
                                                           (__int64)&v107,
                                                           v41,
                                                           PrimaryGroupThread,
                                                           (_DWORD *)&Length + 1);
                  if ( IsAppContainerOrIdentifyLevelContext < 0 )
                  {
                    goto LABEL_269;
                  }
                  v91 = &v107;
                  goto LABEL_595;
                }
                if ( !Pool2 || v13 )
                {
                  goto LABEL_268;
                }
                if ( !v12 )
                {
                  goto LABEL_92;
                }
                PopAcquireTransitionLock(3);
                PopAcquirePolicyLock();
                PopHiberEnabledReg = *(_BYTE *)Pool2 != 0;
                PopSetHiberPersistedRegValue(0, PopHiberEnabledReg, 0LL);
                IsAppContainerOrIdentifyLevelContext = PopHibernateEvaluation(0, 0, 0LL);
                PopReleasePolicyLock();
                PopReleaseTransitionLock(3);
                goto LABEL_134;
              }
              if ( !(v13 | Pool2) )
              {
                goto LABEL_268;
              }
              if ( Pool2 )
              {
                if ( v12 < 0x18 )
                {
                  goto LABEL_92;
                }
                IsAppContainerOrIdentifyLevelContext = PopApplyAdminPolicy((unsigned int)(v7 - 9), (__m128i *)Pool2);
                if ( IsAppContainerOrIdentifyLevelContext < 0 )
                {
                  goto LABEL_269;
                }
                IsAppContainerOrIdentifyLevelContext = PopResetCurrentPolicies();
                if ( IsAppContainerOrIdentifyLevelContext < 0 )
                {
                  goto LABEL_269;
                }
              }
              v44 = &PopAdminPolicy;
LABEL_143:
              v91 = v44;
              HIDWORD(Length) = 24;
              goto LABEL_595;
            }
            if ( (int)v7 > 18 )
            {
              if ( (_DWORD)v7 != 19 && (_DWORD)v7 != 20 && (_DWORD)v7 != 21 && (_DWORD)v7 != 22 )
              {
                if ( !Pool2 && v13 )
                {
                  IsAppContainerOrIdentifyLevelContext = PopLoggingInformation(P, &v96);
                  if ( IsAppContainerOrIdentifyLevelContext < 0 )
                  {
                    goto LABEL_269;
                  }
                  v91 = P[0];
                  HIDWORD(Length) = v96;
                  goto LABEL_595;
                }
                goto LABEL_268;
              }
            }
            else if ( (_DWORD)v7 != 18 && (_DWORD)v7 != 13 )
            {
              switch ( (_DWORD)v7 )
              {
                case 0xE:
                  if ( Pool2 || !v13 )
                  {
                    goto LABEL_268;
                  }
                  v45 = &qword_140F11178;
                  break;
                case 0xF:
                  if ( Pool2 || !v13 )
                  {
                    goto LABEL_268;
                  }
                  v45 = &qword_140F11180;
                  break;
                case 0x10:
                  if ( Pool2 || !v13 )
                  {
                    goto LABEL_268;
                  }
                  if ( dword_140E01A18 )
                  {
                    LODWORD(v107) = v107 | 1;
                  }
                  if ( dword_140E019E8[0] )
                  {
                    LODWORD(v107) = v107 | 2;
                  }
LABEL_171:
                  v91 = &v107;
                  HIDWORD(Length) = 4;
                  goto LABEL_595;
                default:
                  if ( Pool2 && !v13 )
                  {
                    if ( v12 < 0x10 )
                    {
                      goto LABEL_92;
                    }
                    if ( !(_QWORD)PopPowerStateNotifyHandler || !*(_QWORD *)Pool2 )
                    {
                      PopPowerStateNotifyHandler = *(_OWORD *)Pool2;
                      goto LABEL_595;
                    }
                  }
                  goto LABEL_268;
              }
LABEL_175:
              v91 = v45;
              HIDWORD(Length) = 8;
              goto LABEL_595;
            }
LABEL_480:
            IsAppContainerOrIdentifyLevelContext = STATUS_NOT_IMPLEMENTED;
            goto LABEL_269;
          }
          if ( !Pool2 || v13 )
          {
            goto LABEL_268;
          }
          if ( v12 < 8 )
          {
            goto LABEL_92;
          }
          v46 = PopLogSleepDisabled(*(_DWORD *)Pool2, *(_DWORD *)(Pool2 + 4), 0LL, 0LL);
LABEL_191:
          IsAppContainerOrIdentifyLevelContext = v46;
          v43 = v46 < 0;
LABEL_135:
          if ( v43 )
          {
            goto LABEL_269;
          }
          goto LABEL_595;
        }
        if ( (int)v7 <= 38 )
        {
          if ( (_DWORD)v7 != 38 )
          {
            if ( (int)v7 <= 32 )
            {
              if ( (_DWORD)v7 == 32 )
              {
                goto LABEL_480;
              }
              if ( (_DWORD)v7 == 25 )
              {
                if ( Pool2 )
                {
                  if ( !((unsigned int)Length | (unsigned __int64)v13) && v12 >= 0x1C )
                  {
                    v48 = *(_DWORD *)(Pool2 + 24);
                    if ( v48 )
                    {
                      if ( *(_DWORD *)(Pool2 + 20) <= 2u )
                      {
                        if ( *(_DWORD *)Pool2 != 1 )
                        {
                          IsAppContainerOrIdentifyLevelContext = STATUS_UNKNOWN_REVISION;
                          goto LABEL_269;
                        }
                        v49 = v48 + 28;
                        v50 = -1;
                        if ( v49 >= 0x1C )
                        {
                          v50 = v49;
                        }
                        IsAppContainerOrIdentifyLevelContext = v49 < 0x1C ? 0xC0000095 : 0;
                        HIDWORD(Length) = v50;
                        if ( v49 < 0x1C )
                        {
                          goto LABEL_269;
                        }
                        if ( v12 >= v50 )
                        {
                          v51 = *(_DWORD *)(Pool2 + 24);
                          v52 = *(_DWORD *)(Pool2 + 20);
                          SessionId = TtmiGetSessionId();
                          IsAppContainerOrIdentifyLevelContext = PopSetPowerSettingValue(
                                                                   (GUID *)(Pool2 + 4),
                                                                   SessionId,
                                                                   v52,
                                                                   v51,
                                                                   (void *)(Pool2 + 28));
                          if ( IsAppContainerOrIdentifyLevelContext < 0 )
                          {
                            goto LABEL_269;
                          }
                          LODWORD(v7) = v98;
                          goto LABEL_595;
                        }
                      }
                    }
                  }
                }
                goto LABEL_268;
              }
              if ( (_DWORD)v7 != 28 )
              {
                if ( (_DWORD)v7 != 29 )
                {
                  if ( (unsigned int)(v7 - 30) <= 1 && Pool2 && !v13 )
                  {
                    if ( v12 < 8 )
                    {
                      goto LABEL_92;
                    }
                    if ( (_DWORD)v7 == 30 )
                    {
                      PopDiagTraceAppPowerMessage((HANDLE *)Pool2);
                    }
                    else
                    {
                      PopDiagTraceAppPowerMessageEnd((int *)Pool2);
                    }
                    goto LABEL_595;
                  }
                  goto LABEL_268;
                }
                if ( Pool2 || !v13 )
                {
                  goto LABEL_268;
                }
                HIDWORD(Length) = 4;
                v91 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
                if ( v91 )
                {
                  v89 = 1;
                  *(_DWORD *)v91 = PopConsoleDisplayState;
                  goto LABEL_595;
                }
LABEL_209:
                IsAppContainerOrIdentifyLevelContext = STATUS_INSUFFICIENT_RESOURCES;
                goto LABEL_269;
              }
              PopSuspendResumePdc(1LL);
              PopHiberBootForceMonitorOff = 1;
              SettingNotificationName = PoPowerOffMonitor();
LABEL_407:
              IsAppContainerOrIdentifyLevelContext = SettingNotificationName;
              goto LABEL_269;
            }
            if ( (_DWORD)v7 == 33 || (_DWORD)v7 == 34 )
            {
              goto LABEL_480;
            }
            if ( (_DWORD)v7 != 35 )
            {
              if ( (_DWORD)v7 == 36 )
              {
                if ( !v13 )
                {
                  goto LABEL_268;
                }
                if ( !(_DWORD)dword_140F11340 || !qword_140F11338 )
                {
                  IsAppContainerOrIdentifyLevelContext = STATUS_NOT_FOUND;
                  goto LABEL_269;
                }
                HIDWORD(Length) = dword_140F11340 + 8;
                v54 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(dword_140F11340 + 8), ' meM');
                v55 = v54;
                if ( v54 )
                {
                  v91 = v54;
                  v89 = 1;
                  memmove(v54 + 2, qword_140F11338, (unsigned int)dword_140F11340);
                  *v55 = (unsigned int)dword_140F11340 >> 4;
                  goto LABEL_595;
                }
                goto LABEL_209;
              }
              if ( !Pool2 || v13 )
              {
                goto LABEL_268;
              }
              if ( PreviousMode == 1 )
              {
                if ( v12 >= 4 )
                {
                  IsAppContainerOrIdentifyLevelContext = RtlStringCbLengthW((STRSAFE_PCNZWCH)(Pool2 + 4), v12 - 4, 0LL);
                  if ( IsAppContainerOrIdentifyLevelContext >= 0 )
                  {
                    IsAppContainerOrIdentifyLevelContext = 0;
                  }
                }
                else
                {
                  IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
                }
                if ( IsAppContainerOrIdentifyLevelContext < 0 )
                {
                  goto LABEL_269;
                }
                PopDiagTraceServiceNotification((_DWORD *)Pool2);
                goto LABEL_595;
              }
              goto LABEL_7;
            }
            if ( Pool2 || !v13 )
            {
              goto LABEL_268;
            }
            if ( (_BYTE)v9 )
            {
              PopReleasePolicyLock();
              v92 = 0;
            }
            HIDWORD(Length) = 0;
            IsAppContainerOrIdentifyLevelContext = PopGetWakeSource(0LL, (unsigned int *)&Length + 1);
            if ( IsAppContainerOrIdentifyLevelContext != STATUS_BUFFER_TOO_SMALL )
            {
              goto LABEL_252;
            }
            v56 = ExAllocatePool2(POOL_FLAG_NON_PAGED, HIDWORD(Length), ' meM');
            v91 = v56;
            if ( !v56 )
            {
              goto LABEL_209;
            }
            v89 = 1;
            WakeSource = PopGetWakeSource(v56, (unsigned int *)&Length + 1);
            goto LABEL_251;
          }
          if ( !Pool2 || v13 )
          {
            goto LABEL_268;
          }
          if ( v12 == 8 )
          {
            v59 = PpmSetSimulatedLoad((PPROCESSOR_NUMBER)Pool2);
LABEL_259:
            IsAppContainerOrIdentifyLevelContext = v59;
LABEL_134:
            v43 = IsAppContainerOrIdentifyLevelContext < 0;
            goto LABEL_135;
          }
          if ( v12 == 4 )
          {
            v59 = PpmClearSimulatedLoad((PPROCESSOR_NUMBER)Pool2);
            goto LABEL_259;
          }
LABEL_260:
          IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
          goto LABEL_134;
        }
        if ( (int)v7 <= 44 )
        {
          if ( (_DWORD)v7 == 44 )
          {
            if ( !Pool2 || v13 )
            {
              goto LABEL_268;
            }
            if ( v12 != 24 )
            {
              goto LABEL_92;
            }
            v46 = PopPowerRequestActionInfo(Pool2);
            goto LABEL_191;
          }
          if ( (_DWORD)v7 != 39 )
          {
            if ( (_DWORD)v7 == 40 )
            {
              if ( Pool2 && v12 == 4 && !v13 )
              {
                v94 = *(_DWORD *)Pool2 != 0;
                PopSetPowerSettingValueAcDc(&GUID_VIDEO_BRIGHTNESS_CAPABLE, 4u, &v94);
                goto LABEL_595;
              }
              goto LABEL_268;
            }
            if ( (_DWORD)v7 == 41 )
            {
              if ( !Pool2 && v13 && (_DWORD)Length == 64 )
              {
                PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
                v62 = PopEsState;
                PopReleaseRwLock((signed __int64 *)&PopEsLock);
                v114 = v62 == 1;
                IsEnabled = TtmIsEnabled();
                if ( TtmIsEnabled() )
                {
                  IsAppContainerOrIdentifyLevelContext = TtmInitCurrentSession();
                  if ( IsAppContainerOrIdentifyLevelContext < 0 )
                  {
                    goto LABEL_269;
                  }
                  PopPowerRequestNotifyTtmSessionInitialized();
                }
                PopAcquirePolicyLock();
                LODWORD(v108) = 0;
                *(_QWORD *)&v107 = &PopNoMoreInput;
                *((_QWORD *)&v107 + 1) = &PopHiberBootForceMonitorOff;
                v109 = byte_140F11E31 != 0;
                v110 = dword_140F11E2C;
                HIDWORD(v108) = dword_140F11E4C;
                v111 = qword_140F11E50;
                v116 = HIDWORD(qword_140F11E58);
                v112 = qword_140F11E58;
                v113 = dword_140F11E60;
                v115 = PopLidOpened;
                _m_prefetchw(&PopLidStateIsReliable);
                v118 = _InterlockedOr(&PopLidStateIsReliable, 0) != 0;
                v91 = &v107;
                HIDWORD(Length) = 64;
                v63 = TtmiGetSessionId();
                PopPrintEx(3u, "PopAdaptive: Session %u is started\n", v63);
                PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_CREATED, v63, 0);
                PopReleasePolicyLock();
                goto LABEL_595;
              }
              goto LABEL_268;
            }
            if ( (_DWORD)v7 != 42 )
            {
              goto LABEL_460;
            }
            if ( !Pool2 || v12 != 16 || v13 )
            {
              goto LABEL_268;
            }
            if ( !*(_BYTE *)(Pool2 + 13) || !*(_BYTE *)(Pool2 + 12) )
            {
LABEL_293:
              if ( *(_BYTE *)(Pool2 + 14) )
              {
                if ( *(_BYTE *)(Pool2 + 12) )
                {
                  ZwUpdateWnfStateData(
                    &WNF_PO_PRIMARY_DISPLAY_VISIBLE_STATE,
                    (const void *)(Pool2 + 4),
                    4u,
                    0LL,
                    0LL,
                    0,
                    0);
                }
                if ( *(_BYTE *)(Pool2 + 14) )
                {
                  PopDiagTraceSessionDisplayStateChange(
                    *(_DWORD *)(Pool2 + 4) == 0,
                    *(_DWORD *)Pool2,
                    *(unsigned __int8 *)(Pool2 + 12),
                    *(_DWORD *)(Pool2 + 8));
                }
              }
              goto LABEL_595;
            }
            if ( SSHSupportIsPlatformAoAc() && !PopConsoleDisplayState )
            {
              if ( *(_DWORD *)(Pool2 + 4) != 2 )
              {
LABEL_290:
                PopProcessSessionDisplayStateChange(*(_BYTE *)(Pool2 + 15), *(_DWORD *)(Pool2 + 8));
LABEL_291:
                PopSetDisplayStatus(*(_DWORD *)(Pool2 + 4));
                PopUpdateConsoleDisplayState(*(unsigned int *)(Pool2 + 4));
                if ( *(_DWORD *)(Pool2 + 4) == 1 )
                {
                  PopPowerAggregatorNotifyDisplayPoweredOn();
                }
                goto LABEL_293;
              }
              v105 = 0LL;
              v106 = 0;
              v101[0] = v61;
              v101[1] = 40;
              v102 = 0LL;
              v103 = 0LL;
              v104 = 0;
              IsAppContainerOrIdentifyLevelContext = DbgkWerCaptureLiveKernelDump2(
                                                       L"InvalidDisplayStateTransition",
                                                       160,
                                                       2049LL,
                                                       *(int *)(Pool2 + 8),
                                                       *(unsigned int *)Pool2,
                                                       0LL,
                                                       (__int64)v101);
            }
            if ( *(_DWORD *)(Pool2 + 4) == 2 )
            {
              goto LABEL_291;
            }
            goto LABEL_290;
          }
          if ( !Pool2 || v13 || v12 != 24 )
          {
            goto LABEL_268;
          }
          inserted = PopShutdownListenerInsertCallback((_QWORD *)Pool2);
LABEL_313:
          IsAppContainerOrIdentifyLevelContext = inserted;
          goto LABEL_595;
        }
        if ( (_DWORD)v7 != 45 )
        {
          if ( (_DWORD)v7 == 46 )
          {
            if ( !Pool2 )
            {
              goto LABEL_268;
            }
            if ( v12 < 2 )
            {
              goto LABEL_268;
            }
            if ( !v13 )
            {
              goto LABEL_268;
            }
            v67 = *(_WORD *)Pool2;
            if ( v67 >= KeQueryActiveGroupCount() )
            {
              goto LABEL_268;
            }
            PrimaryGroupThread = v67;
            goto LABEL_128;
          }
          if ( (_DWORD)v7 == 47 )
          {
            if ( Pool2 && v12 == 16 )
            {
              IsAppContainerOrIdentifyLevelContext = PopUmpoSendLegacyEvent((__int128 *)Pool2);
              if ( (int)(IsAppContainerOrIdentifyLevelContext + 0x80000000) >= 0
                && IsAppContainerOrIdentifyLevelContext != STATUS_CANCELLED )
              {
                goto LABEL_269;
              }
              goto LABEL_595;
            }
            goto LABEL_268;
          }
          v65 = v7 - 48;
          if ( (_DWORD)v7 == 48 )
          {
            if ( !(_BYTE)KdDebuggerEnabled )
            {
              goto LABEL_7;
            }
            if ( !Pool2 || v13 )
            {
              goto LABEL_268;
            }
            switch ( v12 )
            {
              case 0x10u:
                v66 = 0LL;
                break;
              case 0x18u:
                v66 = (__int64 *)(Pool2 + 16);
                break;
              case 2u:
                v59 = PpmParkClearForcedMask((unsigned __int16 *)Pool2);
                goto LABEL_259;
              default:
                goto LABEL_260;
            }
            v59 = PpmParkApplyForcedMask((__int64 *)Pool2, v66);
            goto LABEL_259;
          }
          goto LABEL_479;
        }
        if ( Pool2 || !v13 )
        {
          goto LABEL_268;
        }
        WakeTimerList = PopGetPowerRequestListInfo(&v91, (_DWORD *)&Length + 1);
      }
      IsAppContainerOrIdentifyLevelContext = WakeTimerList;
      if ( WakeTimerList < 0 )
      {
        goto LABEL_269;
      }
      v89 = 1;
      goto LABEL_595;
    }
    if ( (int)v7 > 75 )
    {
      if ( (int)v7 <= 87 )
      {
        if ( (_DWORD)v7 == 87 )
        {
          if ( !Pool2 )
          {
            goto LABEL_268;
          }
          if ( v12 < 8 )
          {
            goto LABEL_268;
          }
          v85 = *(_DWORD *)Pool2;
          if ( (unsigned int)(*(_DWORD *)Pool2 - 100) <= 0xF9B || v85 >= 4107 )
          {
            goto LABEL_268;
          }
          if ( (unsigned int)(v85 - 4096) > 0xA )
          {
            v59 = PopPowerInformationInternal(
                    v85,
                    *(_DWORD *)(Pool2 + 4),
                    Pool2,
                    v12,
                    v13,
                    Length,
                    &v91,
                    (_DWORD *)&Length + 1,
                    &v89);
          }
          else
          {
            if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode)
              && !PopCapabilityCheck(L"terminalPowerManagement") )
            {
              IsAppContainerOrIdentifyLevelContext = STATUS_PRIVILEGE_NOT_HELD;
              goto LABEL_269;
            }
            v59 = TtmDispatchApi(v85, Pool2, v12, v13, Length, (HANDLE **)&v91, (unsigned int *)&Length + 1, &v89);
          }
          goto LABEL_259;
        }
        if ( (int)v7 > 81 )
        {
          switch ( (_DWORD)v7 )
          {
            case 'R':
              goto LABEL_480;
            case 'S':
              if ( !Pool2 && v13 )
              {
                PopCurrentPowerStatePrecise(&v107, 0LL);
                goto LABEL_76;
              }
              goto LABEL_268;
            case 'T':
              if ( !Pool2 || v13 )
              {
                goto LABEL_268;
              }
              if ( v12 < 0x10 || v12 < 2 * (unsigned int)*(unsigned __int16 *)(Pool2 + 12) + 14 )
              {
                goto LABEL_92;
              }
              v46 = PopThermalProcessUsermodeEvent(Pool2);
              goto LABEL_191;
          }
          if ( (_DWORD)v7 != 85 )
          {
            if ( Pool2 && v13 )
            {
              IsAppContainerOrIdentifyLevelContext = RtlStringCbLengthW((STRSAFE_PCNZWCH)Pool2, v12, 0LL);
              if ( IsAppContainerOrIdentifyLevelContext < 0 )
              {
                goto LABEL_269;
              }
              IsAppContainerOrIdentifyLevelContext = PopBatteryDeviceState((_WORD *)Pool2, (__int64)&v107);
              if ( IsAppContainerOrIdentifyLevelContext < 0 )
              {
                goto LABEL_269;
              }
              v91 = &v107;
              HIDWORD(Length) = 52;
              goto LABEL_595;
            }
            goto LABEL_268;
          }
          v83 = *(_DWORD *)(Pool2 + 8);
          v84 = *(_DWORD **)Pool2;
          if ( *(_BYTE *)(Pool2 + 12) )
          {
            inserted = PopPowerRequestReferenceAcquire(v84, v83);
          }
          else
          {
            inserted = PopPowerRequestReferenceRelease(v84, v83);
          }
          goto LABEL_313;
        }
        switch ( (_DWORD)v7 )
        {
          case 'Q':
            goto LABEL_480;
          case 'L':
            if ( Pool2 || !v13 )
            {
              goto LABEL_268;
            }
            LODWORD(v107) = qword_140F117D0;
            *((_QWORD *)&v107 + 1) = qword_140F11980;
            v108 = qword_140F11988;
            if ( !PopSleepStats )
            {
              IsAppContainerOrIdentifyLevelContext = STATUS_UNSUCCESSFUL;
              goto LABEL_269;
            }
            v44 = &v107;
            goto LABEL_143;
          case 'M':
            if ( v13 | Pool2 )
            {
              goto LABEL_268;
            }
            v90[0] = PopErrataReportingIncorrectLidState;
            if ( !TtmIsEnabled() )
            {
              v82 = 0;
              if ( !PopLidOpened )
              {
                v82 = PopConsoleExternalDisplayConnected == 0;
              }
              if ( !v82 )
              {
                PopEventCalloutDispatch(10, 6LL);
              }
              if ( !v90[0] )
              {
                PopDiagTraceDisplayBurstWin32kCallout(v80, v79, v82);
              }
              goto LABEL_595;
            }
            v81 = TtmiGetSessionId();
            if ( v81 == -1 )
            {
              IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_SESSION;
              goto LABEL_595;
            }
            inserted = TtmNotifySessionDisplayBurst(v81, 6);
            goto LABEL_313;
          case 'N':
            if ( PreviousMode != 1 )
            {
              goto LABEL_7;
            }
            if ( (unsigned int)Length | (unsigned __int64)v13 )
            {
              goto LABEL_268;
            }
            if ( !Pool2 )
            {
              PpmClearExitLatencySamplingPercentage();
              goto LABEL_595;
            }
            if ( v12 != 4 )
            {
              goto LABEL_268;
            }
            inserted = PpmSetExitLatencySamplingPercentage((unsigned int *)Pool2);
            goto LABEL_313;
        }
        v65 = v7 - 79;
        if ( (_DWORD)v7 == 79 )
        {
          goto LABEL_480;
        }
LABEL_479:
        if ( v65 != 1 )
        {
          goto LABEL_268;
        }
        goto LABEL_480;
      }
      if ( (int)v7 > 93 )
      {
        if ( (_DWORD)v7 != 94 )
        {
          if ( (_DWORD)v7 == 95 )
          {
            if ( Pool2 && v12 == 1 && !v13 )
            {
              ExNotifyCallback(PipCslCallbackObject, (PVOID)Pool2, 0LL);
              goto LABEL_595;
            }
            goto LABEL_268;
          }
          if ( (_DWORD)v7 != 96 )
          {
            if ( (_DWORD)v7 == 97 )
            {
              if ( Pool2 && v12 && v13 && (_DWORD)Length )
              {
                if ( v12 < 0x20 )
                {
                  goto LABEL_92;
                }
                v69 = Length;
                if ( (unsigned int)Length < 0x10 )
                {
                  goto LABEL_92;
                }
                IsAppContainerOrIdentifyLevelContext = PopBlackBoxDirectAccess(Pool2, &v107);
                if ( IsAppContainerOrIdentifyLevelContext < 0 )
                {
                  goto LABEL_269;
                }
                v91 = &v107;
                HIDWORD(Length) = 16;
                goto LABEL_596;
              }
            }
            else if ( !Pool2 && v13 )
            {
              PopCurrentSystemPowerSourceState((__int64)&v107);
              v91 = &v107;
              HIDWORD(Length) = 68;
              goto LABEL_595;
            }
            goto LABEL_268;
          }
          if ( !Pool2 || v13 )
          {
            goto LABEL_268;
          }
          if ( !v12 )
          {
            goto LABEL_92;
          }
          v46 = PopSendSuspendResumeNotifications(*(_BYTE *)Pool2);
          goto LABEL_191;
        }
        if ( !Pool2 || (unsigned int)Length | (unsigned __int64)v13 )
        {
          goto LABEL_268;
        }
        if ( v12 != 32 )
        {
          goto LABEL_92;
        }
        IsAppContainerOrIdentifyLevelContext = PopBlackBoxUpdate(Pool2, PreviousMode);
        v58 = IsAppContainerOrIdentifyLevelContext < 0;
LABEL_594:
        if ( v58 )
        {
          goto LABEL_269;
        }
        goto LABEL_595;
      }
      if ( (_DWORD)v7 == 93 )
      {
        if ( Pool2 && v13 )
        {
          if ( v12 != 8 )
          {
            goto LABEL_92;
          }
          v69 = Length;
          if ( (unsigned int)Length < 0xC )
          {
            goto LABEL_92;
          }
          IsAppContainerOrIdentifyLevelContext = PopEtEnergyTrackerQuery(*(_QWORD *)Pool2, v13, Length);
          if ( IsAppContainerOrIdentifyLevelContext < 0 )
          {
            goto LABEL_269;
          }
          goto LABEL_596;
        }
        goto LABEL_268;
      }
      if ( (_DWORD)v7 != 88 )
      {
        if ( (_DWORD)v7 == 89 )
        {
          if ( !Pool2 || !v13 )
          {
            goto LABEL_268;
          }
          if ( v12 < 4 )
          {
            goto LABEL_92;
          }
          PopAcquireTransitionLock(6);
          PopAcquirePolicyLock();
          IsAppContainerOrIdentifyLevelContext = PopSetHiberFileType(*(_DWORD *)Pool2, (__int64 *)&v95, &v94);
          PopReleasePolicyLock();
          v70 = 6;
          goto LABEL_379;
        }
        if ( (_DWORD)v7 == 90 )
        {
          if ( Pool2 && v12 >= 4 && !v13 )
          {
            PopUpdatePowerButtonHoldState(*(_DWORD *)Pool2 != 0);
            goto LABEL_595;
          }
          goto LABEL_268;
        }
        if ( (_DWORD)v7 != 91 )
        {
          if ( !Pool2 || !v13 )
          {
            goto LABEL_268;
          }
          if ( v12 != 12 )
          {
            goto LABEL_92;
          }
          v69 = Length;
          if ( (_DWORD)Length != 8 )
          {
            goto LABEL_92;
          }
          UserModeRequest = PopEtEnergyTrackerCreate((int *)Pool2, (HANDLE *)&v107);
          goto LABEL_465;
        }
        if ( SSHSupportIsPlatformAoAc() )
        {
          if ( Pool2 && v12 == 336 && v13 )
          {
            LOBYTE(v107) = PopFxIsDevicePotentialDripsConstraint((PVOID)Pool2);
            v91 = &v107;
            HIDWORD(Length) = 1;
            IsAppContainerOrIdentifyLevelContext = 0;
            goto LABEL_595;
          }
          goto LABEL_268;
        }
LABEL_439:
        IsAppContainerOrIdentifyLevelContext = STATUS_NOT_SUPPORTED;
        goto LABEL_269;
      }
    }
    else
    {
      if ( (_DWORD)v7 == 75 )
      {
        if ( Pool2 || !v13 )
        {
          goto LABEL_268;
        }
        LODWORD(v107) = PopCapturePlatformRole();
        goto LABEL_171;
      }
      if ( (int)v7 <= 63 )
      {
        if ( (_DWORD)v7 == 63 )
        {
          if ( !(v13 | Pool2) )
          {
            v75 = TtmiGetSessionId();
            PopPrintEx(3u, "PopAdaptive: Session %u is closed\n", v75);
            PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_CLOSED, v75, 0);
            PopFreeSessionState(v75);
            if ( TtmIsEnabled() )
            {
              PopPowerRequestNotifyTtmSessionUninitialized();
              TtmCleanupCurrentSession();
            }
            goto LABEL_595;
          }
          goto LABEL_268;
        }
        if ( (int)v7 > 57 )
        {
          if ( (_DWORD)v7 == 58 )
          {
            if ( !v13 )
            {
              goto LABEL_268;
            }
            if ( InputBuffer && v12 != 20 || (_DWORD)Length != 8 )
            {
              goto LABEL_92;
            }
            SettingNotificationName = PopGetSettingNotificationName(Pool2, (volatile void *)v13);
          }
          else
          {
            if ( (_DWORD)v7 != 59 )
            {
              if ( (_DWORD)v7 == 60 )
              {
                if ( Pool2 && !v13 )
                {
                  if ( v12 < 8 )
                  {
                    goto LABEL_92;
                  }
                  PopEnforceResiliencyScenarios((int *)Pool2);
                  goto LABEL_595;
                }
              }
              else if ( (_DWORD)v7 == 61 )
              {
                if ( Pool2 )
                {
                  if ( v12 == 16 )
                  {
                    if ( v13 )
                    {
                      v69 = Length;
                      if ( (_DWORD)Length == 8 )
                      {
                        IsAppContainerOrIdentifyLevelContext = STATUS_NOT_SUPPORTED;
                        goto LABEL_596;
                      }
                    }
                  }
                }
              }
              else if ( !(unsigned int)Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline()
                     && Pool2
                     && v12 == 40
                     && v13
                     && (_DWORD)Length == 16 )
              {
                v71 = TtmiGetSessionId();
                PopSessionConnectionChange(v71, (char *)Pool2, v13);
                v72 = TtmiGetSessionId();
                Feature_Servicing_PDCAgentSessions__private_IsEnabledDeviceUsageNoInline();
                if ( *((_QWORD *)&xmmword_140E67B70 + 1) )
                {
                  LOBYTE(v74) = *(_BYTE *)Pool2;
                  LOBYTE(v73) = *(_BYTE *)(Pool2 + 1);
                  guard_dispatch_icall_no_overrides(v72, v73, v74, 3LL);
                }
                goto LABEL_595;
              }
              goto LABEL_268;
            }
            if ( !Pool2 || !v13 )
            {
              goto LABEL_268;
            }
            if ( v12 != 16 || (unsigned int)Length < 4 )
            {
              goto LABEL_92;
            }
            SettingNotificationName = PopGetSettingValue((_QWORD *)Pool2, v13, Length);
          }
          goto LABEL_407;
        }
        if ( (_DWORD)v7 == 57 )
        {
          goto LABEL_480;
        }
        if ( (_DWORD)v7 != 51 )
        {
          if ( (_DWORD)v7 == 52 || (_DWORD)v7 == 53 || (_DWORD)v7 == 54 )
          {
            goto LABEL_480;
          }
          if ( (_DWORD)v7 != 55 )
          {
            if ( Pool2 && v13 )
            {
              if ( v12 != 8 )
              {
                goto LABEL_92;
              }
              v69 = Length;
              if ( (_DWORD)Length != 4 )
              {
                goto LABEL_92;
              }
              IsAppContainerOrIdentifyLevelContext = PpmParkSetLpiCap(
                                                       *(_DWORD *)Pool2,
                                                       *(_DWORD *)(Pool2 + 4),
                                                       (unsigned int *)&v107);
              if ( IsAppContainerOrIdentifyLevelContext < 0 )
              {
                goto LABEL_269;
              }
              v91 = &v107;
              HIDWORD(Length) = 4;
              goto LABEL_596;
            }
            goto LABEL_268;
          }
          if ( !(_BYTE)KdDebuggerEnabled )
          {
            goto LABEL_7;
          }
          if ( !Pool2 || v13 )
          {
            goto LABEL_268;
          }
          if ( v12 == 8 )
          {
            WakeSource = PpmSetSimulatedIdle(Pool2);
          }
          else
          {
            if ( v12 != 4 )
            {
              IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
              goto LABEL_252;
            }
            WakeSource = PpmClearSimulatedIdle((_PROCESSOR_NUMBER *)Pool2);
          }
LABEL_251:
          IsAppContainerOrIdentifyLevelContext = WakeSource;
LABEL_252:
          v58 = IsAppContainerOrIdentifyLevelContext < 0;
          goto LABEL_594;
        }
        if ( !Pool2 || !v13 )
        {
          goto LABEL_268;
        }
        if ( v12 < 4 )
        {
          goto LABEL_92;
        }
        PopAcquireTransitionLock(5);
        PopAcquirePolicyLock();
        IsAppContainerOrIdentifyLevelContext = PopSetHiberFileSize(*(_DWORD *)Pool2, (__int64 *)&v95, &v94);
        PopReleasePolicyLock();
        v70 = 5;
LABEL_379:
        PopReleaseTransitionLock(v70);
        if ( IsAppContainerOrIdentifyLevelContext < 0 )
        {
          v95 = v94;
        }
        v45 = (__int64 *)&v95;
        goto LABEL_175;
      }
      if ( (int)v7 <= 69 )
      {
        if ( (_DWORD)v7 == 69 )
        {
          if ( !(v13 | Pool2) )
          {
            IsAppContainerOrIdentifyLevelContext = PopInitPlatformSettings();
            byte_140F11F74 = SSHSupportIsPlatformAoAc();
            goto LABEL_269;
          }
          goto LABEL_268;
        }
        if ( (_DWORD)v7 == 64 )
        {
          if ( Pool2 && v12 == 8 && !v13 )
          {
            v77 = TtmiGetSessionId();
            PopSessionWinlogonNotification(v77, Pool2);
            goto LABEL_595;
          }
          goto LABEL_268;
        }
        if ( (_DWORD)v7 != 65 )
        {
          if ( (_DWORD)v7 == 66 )
          {
            if ( !Pool2 && v13 )
            {
              LOBYTE(v107) = SSHSupportIsPlatformAoAc();
              v91 = &v107;
              HIDWORD(Length) = v76;
              goto LABEL_595;
            }
            goto LABEL_268;
          }
          if ( (_DWORD)v7 == 67 )
          {
            if ( !Pool2 || v12 != 224 || v13 && (_DWORD)Length != 176 )
            {
              goto LABEL_268;
            }
            if ( *(_DWORD *)Pool2 )
            {
              if ( *(_DWORD *)Pool2 != 1 )
              {
                goto LABEL_268;
              }
              IsAppContainerOrIdentifyLevelContext = STATUS_NOT_IMPLEMENTED;
              if ( !(_QWORD)xmmword_140E67B70 )
              {
                goto LABEL_269;
              }
              SettingNotificationName = guard_dispatch_icall_no_overrides(
                                          *(_QWORD *)(Pool2 + 16),
                                          *(_QWORD *)(Pool2 + 8),
                                          v9);
            }
            else
            {
              SettingNotificationName = PopPdcRegister(Pool2, (_QWORD *)v13);
            }
          }
          else
          {
            if ( !Pool2 || v12 != 8 || (unsigned int)Length | (unsigned __int64)v13 )
            {
              goto LABEL_268;
            }
            SettingNotificationName = PopMonitorInvocation(Pool2);
          }
          goto LABEL_407;
        }
        if ( !PsIsCurrentThreadInServerSilo() )
        {
          if ( !Pool2 && v13 )
          {
            PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)&v107);
            if ( BYTE2(v108) )
            {
              PopReadHiberbootPolicy((_BYTE *)&v108 + 2);
            }
            v91 = (char *)&v108 + 2;
            HIDWORD(Length) = 1;
            goto LABEL_595;
          }
          goto LABEL_268;
        }
        goto LABEL_439;
      }
      switch ( (_DWORD)v7 )
      {
        case 'F':
          PopShutdownButtonPressTime = KeQueryPerformanceCounter(0LL).QuadPart;
          goto LABEL_595;
        case 'G':
          goto LABEL_439;
        case 'H':
LABEL_460:
          if ( !Pool2 || !v13 )
          {
            goto LABEL_268;
          }
          if ( v12 != 40 )
          {
            goto LABEL_92;
          }
          v69 = Length;
          if ( (_DWORD)Length != 8 )
          {
            goto LABEL_92;
          }
          UserModeRequest = PopPowerRequestCreateUserModeRequest((_OWORD *)Pool2, (_DWORD)v7 == 72, (HANDLE *)&v107);
LABEL_465:
          IsAppContainerOrIdentifyLevelContext = UserModeRequest;
          if ( UserModeRequest < 0 )
          {
            goto LABEL_269;
          }
          v91 = &v107;
          HIDWORD(Length) = 8;
          goto LABEL_596;
      }
      if ( (_DWORD)v7 != 73 )
      {
        if ( !PreviousMode )
        {
          if ( !Pool2 || v12 != 16 || (unsigned int)Length | (unsigned __int64)v13 )
          {
            goto LABEL_268;
          }
          SettingNotificationName = PopPdcCsDeviceNotification(Pool2);
          goto LABEL_407;
        }
LABEL_7:
        IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
        goto LABEL_269;
      }
    }
    if ( !(v13 | Pool2) )
    {
      v86 = 23;
      if ( (_DWORD)v7 != 88 )
      {
        v86 = 11;
      }
      PopScreenOff(v86);
      goto LABEL_604;
    }
    goto LABEL_268;
  }
LABEL_269:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v89 )
  {
    ExFreePoolWithTag(v91, ' meM');
  }
  if ( v92 )
  {
    PopReleasePolicyLock();
  }
  if ( Pool2 && (PVOID)Pool2 != InputBuffer && (_BYTE *)Pool2 != Destination )
  {
    ExFreePoolWithTag((PVOID)Pool2, ' meM');
  }
  return IsAppContainerOrIdentifyLevelContext;
}
