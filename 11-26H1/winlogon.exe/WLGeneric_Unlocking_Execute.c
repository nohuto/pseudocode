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
  int v33; // r13d
  CMachine *v34; // rcx
  _LUID *v35; // r14
  CMachine *v36; // rcx
  unsigned __int16 v37; // dx
  NTSTATUS v38; // eax
  int updated; // eax
  int LastLogonInfoPolicy; // r14d
  unsigned int v41; // r14d
  unsigned int v42; // r14d
  int v44; // [rsp+60h] [rbp-2C8h]
  CUser *v45; // [rsp+68h] [rbp-2C0h]
  bool v46[4]; // [rsp+70h] [rbp-2B8h] BYREF
  int v47; // [rsp+74h] [rbp-2B4h]
  BOOL v48; // [rsp+78h] [rbp-2B0h]
  HANDLE TokenHandle; // [rsp+80h] [rbp-2A8h] BYREF
  int v50; // [rsp+88h] [rbp-2A0h]
  unsigned int v51; // [rsp+8Ch] [rbp-29Ch] BYREF
  unsigned int IsAuditingLogFull; // [rsp+90h] [rbp-298h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-290h] BYREF
  int AssignedAccessType; // [rsp+A0h] [rbp-288h]
  PVOID Buffer; // [rsp+A8h] [rbp-280h] BYREF
  RTL_SRWLOCK *v56; // [rsp+B0h] [rbp-278h] BYREF
  int v57; // [rsp+B8h] [rbp-270h] BYREF
  unsigned int v58; // [rsp+BCh] [rbp-26Ch] BYREF
  unsigned int v59; // [rsp+C0h] [rbp-268h] BYREF
  RTL_SRWLOCK *v60; // [rsp+C8h] [rbp-260h]
  BYTE *Ptr; // [rsp+D0h] [rbp-258h] BYREF
  ULONG ReturnLength; // [rsp+D8h] [rbp-250h] BYREF
  int v63; // [rsp+DCh] [rbp-24Ch]
  int v64[4]; // [rsp+E0h] [rbp-248h] BYREF
  __int64 v65; // [rsp+F0h] [rbp-238h] BYREF
  GUID *v66; // [rsp+F8h] [rbp-230h] BYREF
  CUser *v67; // [rsp+100h] [rbp-228h]
  _FILETIME v68[3]; // [rsp+108h] [rbp-220h] BYREF
  __int128 v69; // [rsp+120h] [rbp-208h] BYREF
  __int128 v70; // [rsp+130h] [rbp-1F8h]
  __int128 v71; // [rsp+170h] [rbp-1B8h]
  __int128 v72; // [rsp+180h] [rbp-1A8h]
  _OWORD v73[2]; // [rsp+190h] [rbp-198h] BYREF
  struct _QUOTA_LIMITS v74; // [rsp+1B0h] [rbp-178h]
  __int128 v75; // [rsp+1E0h] [rbp-148h]
  __int128 v76; // [rsp+1F0h] [rbp-138h]
  GUID v77; // [rsp+200h] [rbp-128h] BYREF
  struct _QUOTA_LIMITS v78; // [rsp+210h] [rbp-118h] BYREF
  __int128 v79; // [rsp+240h] [rbp-E8h] BYREF
  __int128 v80; // [rsp+250h] [rbp-D8h]
  __int128 v81; // [rsp+260h] [rbp-C8h]
  unsigned __int16 v82[8]; // [rsp+270h] [rbp-B8h] BYREF
  __int128 v83; // [rsp+280h] [rbp-A8h]
  void *TokenInformation; // [rsp+290h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v1 = 0;
  v77.Data1 = 0;
  v2 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  Ptr = (BYTE *)(*v2)[14].Ptr;
  v3 = (struct _CRED_PROV_CREDENTIAL *)Ptr;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v59 = 0;
  IsAuditingLogFull = 0;
  memset(&v78, 0, sizeof(v78));
  ReturnLength = 0;
  v47 = 0;
  v51 = 0;
  v4 = 7;
  Timer::Timer((Timer *)v68);
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v50 = 1;
  v57 = 0;
  v5 = (*Ptr & 4) != 0 || LODWORD(v2[4][66].Ptr) || CSession::IsLogonFromUnlockEnabled((CSession *)1, v2);
  v48 = v5;
  v44 = 0;
  v45 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  DWORD2(v79) = 1;
  LODWORD(v79) = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  v10 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v7, v6, v8, v9);
  WlDisplayStatusByResourceId(v10 != 0 ? 7140 : 1005, 2, 0x10u, 0LL);
  *((_DWORD *)v2 + 15) = 0;
  if ( v5 )
  {
    LogonSid = (RTL_SRWLOCK *)CreateLogonSid();
    v60 = LogonSid;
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
    v60 = LogonSid;
    SourceLuid = (_LUID)v16[16].Ptr;
  }
  v17 = AuthenticateUser(
          (struct _WLSM_GLOBAL_CONTEXT *)v2,
          v4,
          LogonSid,
          v3,
          &SourceLuid,
          &TokenHandle,
          &v78,
          &Buffer,
          &v59,
          (int *)v2 + 13,
          (int *)v2 + 14,
          &v57);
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
  v50 = 2 - (v57 != 0);
  v64[1] = v50;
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
    v19 = v47;
  }
  else
  {
    v19 = RtlEqualSid(TokenInformation, v2[4][20].Ptr) != 0;
    v47 = v19;
    v64[2] = v19;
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
  if ( !v48 )
  {
    LastLogonInfo = 5;
    *((_DWORD *)v2 + 15) = 1400;
LABEL_16:
    Data1 = v77.Data1;
LABEL_17:
    v15 = 0;
LABEL_182:
    v29 = v45;
    goto LABEL_183;
  }
  if ( IsWinStationConnectAndLockDesktopPresent() && IsWinStationConnectAndLockDesktopPresent() )
  {
    v56 = 0LL;
    v58 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, (__int64)TokenInformation, (__int64)&v56, (__int64)&v58) )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        v22 = WPP_GLOBAL_Control;
      }
      v51 = 1;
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
      LODWORD(v2[2][37].Ptr) = HIDWORD(v56->Ptr);
      WinStationFreeUserSessionInfo((__int64)v56, v58);
      v56 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
  }
  if ( !v51 )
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
      Data1 = v77.Data1;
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
      memset_0(&v69, 0, 0x70uLL);
      *(_QWORD *)&v69 = *(RTL_SRWLOCK **)((char *)v2 + 52);
      *((_LUID *)&v69 + 1) = SourceLuid;
      *(_QWORD *)&v70 = TokenHandle;
      TokenHandle = 0LL;
      *((_QWORD *)&v70 + 1) = v2[8];
      LODWORD(v71) = IsAuditingLogFull;
      *((_QWORD *)&v71 + 1) = v60;
      v60 = 0LL;
      *(_QWORD *)&v72 = __PAIR64__(v59, v50);
      *((_QWORD *)&v72 + 1) = Buffer;
      Buffer = 0LL;
      v73[0] = v69;
      v73[1] = v70;
      v74 = v78;
      v75 = v71;
      v76 = v72;
      LastLogonInfo = CGlobalStore::SetPreSwitchUserLogonInfo(&(*v2)->Ptr, v73);
      if ( !LastLogonInfo )
      {
        v1 = 33;
        v63 = 33;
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
    v44 = 1;
    v64[3] = 1;
    if ( IsWinStationIsBoundToCacheTerminalPresent()
      && CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && LODWORD(v2[4][66].Ptr) != 2 )
    {
      v33 = WinStationConsumeCacheSession();
      v64[0] = v33;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x64u,
          (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          v33);
      }
      if ( v33 )
      {
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(v64);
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
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
LABEL_145:
        if ( AssignedAccessType == 1 )
        {
          if ( v34 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v34 + 7) & 0x1000) != 0
            && *((_BYTE *)v34 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v34 + 2), 0x67u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
          }
          CSession::SetAutoLock((__int64)v2[2], 2, 5);
        }
        v15 = v44;
        if ( v48 && !v44 )
        {
          v35 = (_LUID *)WLAlloc(0x10uLL);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
            && !v35 )
          {
            v36 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_160;
            }
            v37 = 104;
            goto LABEL_159;
          }
          RtlCopyLuid(v35, &SourceLuid);
          v35[1] = (_LUID)TokenHandle;
          v38 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)TransferCredentialsWorkerThread, v35, 0LL);
          if ( v38 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x69u,
                (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
                v38);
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
                    &v78);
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
            v36 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_160;
            }
            v37 = 107;
LABEL_159:
            WPP_SF_(*((_QWORD *)v36 + 2), v37, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
LABEL_160:
            Data1 = v77.Data1;
            goto LABEL_182;
          }
          LastLogonInfo = 0;
        }
        Data1 = 1;
        goto LABEL_182;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    v34 = WPP_GLOBAL_Control;
    goto LABEL_145;
  }
  *((_DWORD *)v2 + 15) = 0;
  v23 = (CUser *)operator new(648LL);
  if ( v23 )
  {
    v24 = CUser::CUser(v23);
    v45 = v24;
  }
  else
  {
    v24 = 0LL;
    v45 = 0LL;
  }
  v67 = v24;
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
                    v60,
                    *(_QWORD *)&SourceLuid,
                    TokenHandle,
                    (__int64)Buffer,
                    v50,
                    (_DWORD *)v2 + 16,
                    &v78);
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
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v45);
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
  wil::srwlock::lock_shared(*v2 + 8, &v56);
  *(_QWORD *)&v77.Data1 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v77) >= 0 )
  {
    v28 = *(_QWORD *)&v77.Data1;
    if ( *(_QWORD *)&v77.Data1 )
    {
      *(_OWORD *)v82 = 0LL;
      v83 = 0LL;
      IsAuditingLogFull = 16;
      CMachine::GetName((CMachine *)v2[1], v82, &IsAuditingLogFull);
      v77 = 0LL;
      WLGetTSActivityId(&v77);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
      {
        Ptr = (BYTE *)*((_QWORD *)v45 + 13);
        v46[0] = (unsigned int)_o__wcsicmp((__int64)Ptr, (__int64)v82) != 0;
        v51 = (unsigned int)v2[2][11].Ptr;
        v65 = 0x1000000LL;
        v66 = &v77;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
          v51,
          byte_1400C8F0C,
          (const GUID *)(v28 + 8),
          &v77,
          (__int64 *)&v66,
          (__int64)&v65,
          (__int64)&v51,
          (__int64)v46,
          (const BYTE **)&Ptr);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v56);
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
  v2[5] = (RTL_SRWLOCK *)v45;
  v29 = 0LL;
  v67 = 0LL;
  v1 = 32;
  v63 = 32;
  LastLogonInfo = 0;
  Data1 = 3;
  v15 = 0;
LABEL_183:
  Timer::Stop(v68);
  DWORD2(v80) = LastLogonInfo;
  LODWORD(v80) = 1;
  DWORD2(v81) = Timer::ElapsedULONG((Timer *)v68);
  LODWORD(v81) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, (__int64)&v79);
  if ( v48 && v60 )
  {
    DeleteLogonSid(v60);
  }
  if ( v29 )
  {
    (**(void (__fastcall ***)(CUser *, __int64))v29)(v29, 1LL);
  }
  if ( Buffer )
  {
    if ( v50 )
    {
      if ( v50 != 1 )
      {
        if ( v50 == 2 )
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
    v41 = Data1 - 1;
    if ( v41 )
    {
      v42 = v41 - 1;
      if ( v42 )
      {
        if ( v42 == 1 )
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
  v47 |= v15;
  if ( !v47 && !v1 )
  {
    v1 = 1;
  }
  return WlStateMachineSetSignal(v1, 0LL);
}
