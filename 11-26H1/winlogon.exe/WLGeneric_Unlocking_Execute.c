/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0CUser@@QEAA@XZ
 *     ??0Timer@@QEAA@H@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?ElapsedULONG@Timer@@QEAAKXZ
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?Stop@Timer@@QEAA_KXZ
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     CreateLogonSid
 *     DeleteLogonSid
 *     IsWinStationConnectAndLockDesktopPresent
 *     IsWinStationIsBoundToCacheTerminalPresent
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_s
 */

__int64 __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  RTL_SRWLOCK **v2; // rdi
  struct _CRED_PROV_CREDENTIAL *v3; // r13
  __int32 v4; // ebx
  BOOL v5; // r14d
  __int64 v6; // rdx
  CloudPCHelpers *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  char v10; // al
  CMachine *v11; // rcx
  RTL_SRWLOCK *LogonSid; // r14
  int LastLogonInfo; // ebx
  unsigned int Data1; // r14d
  int v15; // r13d
  RTL_SRWLOCK *v16; // rcx
  int v17; // eax
  NTSTATUS v18; // eax
  BOOL v19; // r14d
  CMachine *v20; // rcx
  const char *v21; // r9
  CMachine *v22; // rcx
  CUser *v23; // rax
  CUser *v24; // r13
  CMachine *v25; // rcx
  unsigned __int16 v26; // dx
  int v27; // r13d
  __int64 v28; // rbx
  CUser *v29; // rsi
  RTL_SRWLOCK *v30; // rbx
  BOOL IsBoundToConsole; // eax
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // r13d
  CMachine *v36; // rcx
  _LUID *v37; // r14
  CMachine *v38; // rcx
  unsigned __int16 v39; // dx
  NTSTATUS v40; // eax
  int updated; // eax
  int LastLogonInfoPolicy; // r14d
  unsigned int v43; // r14d
  unsigned int v44; // r14d
  int v46; // [rsp+60h] [rbp-2C8h]
  CUser *v47; // [rsp+68h] [rbp-2C0h]
  bool v48[4]; // [rsp+70h] [rbp-2B8h] BYREF
  int v49; // [rsp+74h] [rbp-2B4h]
  BOOL v50; // [rsp+78h] [rbp-2B0h]
  HANDLE TokenHandle; // [rsp+80h] [rbp-2A8h] BYREF
  int v52; // [rsp+88h] [rbp-2A0h]
  unsigned int v53; // [rsp+8Ch] [rbp-29Ch] BYREF
  unsigned int IsAuditingLogFull; // [rsp+90h] [rbp-298h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-290h] BYREF
  int AssignedAccessType; // [rsp+A0h] [rbp-288h]
  PVOID Buffer; // [rsp+A8h] [rbp-280h] BYREF
  RTL_SRWLOCK *v58; // [rsp+B0h] [rbp-278h] BYREF
  int v59; // [rsp+B8h] [rbp-270h] BYREF
  unsigned int v60; // [rsp+BCh] [rbp-26Ch] BYREF
  unsigned int v61; // [rsp+C0h] [rbp-268h] BYREF
  RTL_SRWLOCK *v62; // [rsp+C8h] [rbp-260h]
  BYTE *Ptr; // [rsp+D0h] [rbp-258h] BYREF
  ULONG ReturnLength; // [rsp+D8h] [rbp-250h] BYREF
  int v65; // [rsp+DCh] [rbp-24Ch]
  int v66[4]; // [rsp+E0h] [rbp-248h] BYREF
  __int64 v67; // [rsp+F0h] [rbp-238h] BYREF
  GUID *v68; // [rsp+F8h] [rbp-230h] BYREF
  CUser *v69; // [rsp+100h] [rbp-228h]
  _FILETIME v70[3]; // [rsp+108h] [rbp-220h] BYREF
  __int128 v71; // [rsp+120h] [rbp-208h] BYREF
  __int128 v72; // [rsp+130h] [rbp-1F8h]
  __int128 v73; // [rsp+170h] [rbp-1B8h]
  __int128 v74; // [rsp+180h] [rbp-1A8h]
  _OWORD v75[2]; // [rsp+190h] [rbp-198h] BYREF
  struct _QUOTA_LIMITS v76; // [rsp+1B0h] [rbp-178h]
  __int128 v77; // [rsp+1E0h] [rbp-148h]
  __int128 v78; // [rsp+1F0h] [rbp-138h]
  GUID v79; // [rsp+200h] [rbp-128h] BYREF
  struct _QUOTA_LIMITS v80; // [rsp+210h] [rbp-118h] BYREF
  __int128 v81; // [rsp+240h] [rbp-E8h] BYREF
  __int128 v82; // [rsp+250h] [rbp-D8h]
  __int128 v83; // [rsp+260h] [rbp-C8h]
  unsigned __int16 v84[8]; // [rsp+270h] [rbp-B8h] BYREF
  __int128 v85; // [rsp+280h] [rbp-A8h]
  void *TokenInformation; // [rsp+290h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v1 = 0;
  v79.Data1 = 0;
  v2 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  Ptr = (BYTE *)(*v2)[14].Ptr;
  v3 = (struct _CRED_PROV_CREDENTIAL *)Ptr;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v61 = 0;
  IsAuditingLogFull = 0;
  memset(&v80, 0, sizeof(v80));
  ReturnLength = 0;
  v49 = 0;
  v53 = 0;
  v4 = 7;
  Timer::Timer((Timer *)v70);
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v52 = 1;
  v59 = 0;
  v5 = (*Ptr & 4) != 0 || LODWORD(v2[4][66].Ptr) || CSession::IsLogonFromUnlockEnabled((CSession *)1, v2);
  v50 = v5;
  v46 = 0;
  v47 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  DWORD2(v81) = 1;
  LODWORD(v81) = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  v10 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v7, v6, v8, v9);
  WlDisplayStatusByResourceId(v10 != 0 ? 7140 : 1005, 2, 0x10u, 0LL);
  *((_DWORD *)v2 + 15) = 0;
  if ( v5 )
  {
    LogonSid = (RTL_SRWLOCK *)CreateLogonSid();
    v62 = LogonSid;
    if ( !LogonSid )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      LastLogonInfo = 14;
      goto LABEL_16;
    }
    v4 = 2;
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v11);
  }
  else
  {
    v16 = v2[4];
    LogonSid = (RTL_SRWLOCK *)v16[15].Ptr;
    v62 = LogonSid;
    SourceLuid = (_LUID)v16[16].Ptr;
  }
  v17 = AuthenticateUser(
          (struct _WLSM_GLOBAL_CONTEXT *)v2,
          v4,
          LogonSid,
          v3,
          &SourceLuid,
          &TokenHandle,
          &v80,
          &Buffer,
          &v61,
          (int *)v2 + 13,
          (int *)v2 + 14,
          &v59);
  LastLogonInfo = v17;
  if ( v17 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v17);
    }
    goto LABEL_16;
  }
  v52 = 2 - (v59 != 0);
  v66[1] = v52;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v18 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, &ReturnLength);
  if ( v18 < 0 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v18);
      v20 = WPP_GLOBAL_Control;
    }
    v19 = v49;
  }
  else
  {
    v19 = RtlEqualSid(TokenInformation, v2[4][20].Ptr) != 0;
    v49 = v19;
    v66[2] = v19;
    v20 = WPP_GLOBAL_Control;
  }
  if ( v20 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v20 + 7) & 0x4000) != 0 && *((_BYTE *)v20 + 25) >= 4u )
  {
    v21 = "same";
    if ( !v19 )
    {
      v21 = "different";
    }
    WPP_SF_s(*((_QWORD *)v20 + 2), 0x57u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v21);
  }
  if ( v19 )
  {
    goto LABEL_133;
  }
  if ( !v50 )
  {
    LastLogonInfo = 5;
    *((_DWORD *)v2 + 15) = 1400;
LABEL_16:
    Data1 = v79.Data1;
LABEL_17:
    v15 = 0;
LABEL_182:
    v29 = v47;
    goto LABEL_183;
  }
  if ( IsWinStationConnectAndLockDesktopPresent() && IsWinStationConnectAndLockDesktopPresent() )
  {
    v58 = 0LL;
    v60 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, (__int64)TokenInformation, (__int64)&v58, (__int64)&v60) )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        v22 = WPP_GLOBAL_Control;
      }
      v53 = 1;
      if ( (*(_BYTE *)v3 & 4) != 0 )
      {
        if ( v22 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v22 + 7) & 0x1000) != 0
          && *((_BYTE *)v22 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v22 + 2), 0x59u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
        CSession::SetAutoLock((__int64)v2[2], 1, 3);
        LODWORD(v2[2][51].Ptr) = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
      }
      LODWORD(v2[2][37].Ptr) = HIDWORD(v58->Ptr);
      WinStationFreeUserSessionInfo((__int64)v58, v60);
      v58 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
  }
  if ( !v53 )
  {
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      LODWORD(v2[2][51].Ptr) = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x61u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
    }
    if ( !(unsigned int)AttemptSequentialLogon((struct _WLSM_GLOBAL_CONTEXT *)v2, TokenInformation) )
    {
      v30 = *v2;
      IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v2[2]);
      v32 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
              v30,
              (int)v2[2][11].Ptr,
              4,
              2,
              !IsBoundToConsole,
              0,
              0,
              0,
              0);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2349LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v32);
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      HIDWORD(v2[2][50].Ptr) = 1;
      LastLogonInfo = 5;
      Data1 = v79.Data1;
      v15 = 0;
      goto LABEL_182;
    }
    if ( !AttemptAADConnect(
            (struct _WLSM_GLOBAL_CONTEXT *)v2,
            TokenHandle,
            AssignedAccessType == 2,
            SourceLuid,
            TokenInformation) )
    {
      memset_0(&v71, 0, 0x70uLL);
      *(_QWORD *)&v71 = *(RTL_SRWLOCK **)((char *)v2 + 52);
      *((_LUID *)&v71 + 1) = SourceLuid;
      *(_QWORD *)&v72 = TokenHandle;
      TokenHandle = 0LL;
      *((_QWORD *)&v72 + 1) = v2[8];
      LODWORD(v73) = IsAuditingLogFull;
      *((_QWORD *)&v73 + 1) = v62;
      v62 = 0LL;
      *(_QWORD *)&v74 = __PAIR64__(v61, v52);
      *((_QWORD *)&v74 + 1) = Buffer;
      Buffer = 0LL;
      v75[0] = v71;
      v75[1] = v72;
      v76 = v80;
      v77 = v73;
      v78 = v74;
      LastLogonInfo = CGlobalStore::SetPreSwitchUserLogonInfo(&(*v2)->Ptr, v75, v33, v34);
      if ( !LastLogonInfo )
      {
        v1 = 33;
        v65 = 33;
        Data1 = 2;
        goto LABEL_17;
      }
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v26 = 99;
        goto LABEL_76;
      }
      goto LABEL_179;
    }
    v46 = 1;
    v66[3] = 1;
    if ( IsWinStationIsBoundToCacheTerminalPresent()
      && CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && LODWORD(v2[4][66].Ptr) != 2 )
    {
      v35 = WinStationConsumeCacheSession();
      v66[0] = v35;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x64u,
          (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          v35);
      }
      if ( v35 )
      {
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(v66);
      }
      v3 = (struct _CRED_PROV_CREDENTIAL *)Ptr;
    }
    LODWORD(v2[4][66].Ptr) = 3;
    LODWORD(v2[2][51].Ptr) = 1;
LABEL_133:
    if ( (*v2)[15].Ptr )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    CGlobalStore::FreeCredentialContext((__int64)*v2, 0);
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      CSession::SetAutoLock((__int64)v2[2], 1, 3);
      LODWORD(v2[2][51].Ptr) = 1;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
LABEL_145:
        if ( AssignedAccessType == 1 )
        {
          if ( v36 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v36 + 7) & 0x1000) != 0
            && *((_BYTE *)v36 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v36 + 2), 0x67u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
          }
          CSession::SetAutoLock((__int64)v2[2], 2, 5);
        }
        v15 = v46;
        if ( v50 && !v46 )
        {
          v37 = (_LUID *)WLAlloc(0x10uLL);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
            && !v37 )
          {
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_160;
            }
            v39 = 104;
            goto LABEL_159;
          }
          RtlCopyLuid(v37, &SourceLuid);
          v37[1] = (_LUID)TokenHandle;
          v40 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)TransferCredentialsWorkerThread, v37, 0LL);
          if ( v40 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x69u,
                (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
                v40);
            }
          }
          else
          {
            TokenHandle = 0LL;
          }
        }
        updated = CUser::UpdateLogonDataOnUnlock(
                    (CUser *)v2[4],
                    (struct _MSV1_0_INTERACTIVE_PROFILE *)Buffer,
                    (const struct _FILETIME *)v2 + 8,
                    &v80);
        LastLogonInfo = updated;
        if ( updated )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x6Au,
              (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
              updated);
          }
          goto LABEL_160;
        }
        LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy((BYTE *)v2[1], 0);
        if ( LastLogonInfoPolicy )
        {
          LastLogonInfo = CUser::RetrieveLastLogonInfo((CUser *)v2[4]);
          if ( LastLogonInfo && LastLogonInfoPolicy == 1 )
          {
            *((_DWORD *)v2 + 15) = 2031;
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_160;
            }
            v39 = 107;
LABEL_159:
            WPP_SF_(*((_QWORD *)v38 + 2), v39, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
LABEL_160:
            Data1 = v79.Data1;
            goto LABEL_182;
          }
          LastLogonInfo = 0;
        }
        Data1 = 1;
        goto LABEL_182;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    v36 = WPP_GLOBAL_Control;
    goto LABEL_145;
  }
  *((_DWORD *)v2 + 15) = 0;
  v23 = (CUser *)operator new(648LL);
  if ( v23 )
  {
    v24 = CUser::CUser(v23);
    v47 = v24;
  }
  else
  {
    v24 = 0LL;
    v47 = 0LL;
  }
  v69 = v24;
  if ( !v24 )
  {
    LastLogonInfo = 14;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Cu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      goto LABEL_16;
    }
    goto LABEL_179;
  }
  LastLogonInfo = CUser::Initialize(v24, (struct CGlobalStore *)*v2, (struct CSession *)v2[2]);
  if ( LastLogonInfo )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v26 = 93;
LABEL_76:
      WPP_SF_d(*((_QWORD *)v25 + 2), v26, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, LastLogonInfo);
      goto LABEL_16;
    }
    goto LABEL_179;
  }
  LastLogonInfo = CUser::InitializeLogonData(
                    (__int64)v24,
                    v62,
                    *(_QWORD *)&SourceLuid,
                    TokenHandle,
                    (__int64)Buffer,
                    v52,
                    (_DWORD *)v2 + 16,
                    &v80);
  if ( LastLogonInfo )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v26 = 94;
      goto LABEL_76;
    }
LABEL_179:
    v15 = 0;
    goto LABEL_160;
  }
  TokenHandle = 0LL;
  Buffer = 0LL;
  v27 = CMachine::GetLastLogonInfoPolicy((BYTE *)v2[1], 0);
  if ( v27 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v47);
    if ( LastLogonInfo )
    {
      if ( v27 == 1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x5Fu,
            (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
            LastLogonInfo);
        }
        *((_DWORD *)v2 + 15) = 2031;
        goto LABEL_16;
      }
    }
  }
  wil::srwlock::lock_shared(*v2 + 8, &v58);
  *(_QWORD *)&v79.Data1 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v79) >= 0 )
  {
    v28 = *(_QWORD *)&v79.Data1;
    if ( *(_QWORD *)&v79.Data1 )
    {
      *(_OWORD *)v84 = 0LL;
      v85 = 0LL;
      IsAuditingLogFull = 16;
      CMachine::GetName((CMachine *)v2[1], v84, &IsAuditingLogFull);
      v79 = 0LL;
      WLGetTSActivityId(&v79);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
      {
        Ptr = (BYTE *)*((_QWORD *)v47 + 13);
        v48[0] = (unsigned int)_o__wcsicmp((__int64)Ptr, (__int64)v84) != 0;
        v53 = (unsigned int)v2[2][11].Ptr;
        v67 = 0x1000000LL;
        v68 = &v79;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
          v53,
          byte_1400C8F0C,
          (const GUID *)(v28 + 8),
          &v79,
          (__int64 *)&v68,
          (__int64)&v67,
          (__int64)&v53,
          (__int64)v48,
          (const BYTE **)&Ptr);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v58);
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    CSession::SetAutoLock((__int64)v2[2], 2, 5);
  }
  v2[5] = (RTL_SRWLOCK *)v47;
  v29 = 0LL;
  v69 = 0LL;
  v1 = 32;
  v65 = 32;
  LastLogonInfo = 0;
  Data1 = 3;
  v15 = 0;
LABEL_183:
  Timer::Stop(v70);
  DWORD2(v82) = LastLogonInfo;
  LODWORD(v82) = 1;
  DWORD2(v83) = Timer::ElapsedULONG((Timer *)v70);
  LODWORD(v83) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, (__int64)&v81);
  if ( v50 && v62 )
  {
    DeleteLogonSid(v62);
  }
  if ( v29 )
  {
    (**(void (__fastcall ***)(CUser *, __int64))v29)(v29, 1LL);
  }
  if ( Buffer )
  {
    if ( v52 )
    {
      if ( v52 != 1 )
      {
        if ( v52 == 2 )
        {
          MemoryFree(Buffer);
        }
        goto LABEL_195;
      }
      if ( LsaFreeReturnBuffer(Buffer) >= 0 )
      {
        goto LABEL_195;
      }
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
LABEL_195:
  if ( TokenHandle )
  {
    NtClose(TokenHandle);
  }
  if ( LastLogonInfo )
  {
    CGlobalStore::FreeCredentials((CGlobalStore *)*v2);
    *((_DWORD *)v2 + 12) = LastLogonInfo;
    v1 = 1;
  }
  else
  {
    v43 = Data1 - 1;
    if ( v43 )
    {
      v44 = v43 - 1;
      if ( v44 )
      {
        if ( v44 == 1 )
        {
          *((_DWORD *)v2 + 12) = 0;
          v1 = 32;
        }
      }
      else
      {
        *((_DWORD *)v2 + 12) = 5;
        v1 = 33;
      }
    }
    else
    {
      *((_DWORD *)v2 + 12) = 0;
      CGlobalStore::FreeCredentials((CGlobalStore *)*v2);
    }
  }
  v49 |= v15;
  if ( !v49 && !v1 )
  {
    v1 = 1;
  }
  return WlStateMachineSetSignal(v1, 0LL);
}
