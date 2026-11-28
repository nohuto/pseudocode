/*
 * XREFs of ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@@Z @ 0x140001D78 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWra.c)
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400050F0 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140008500 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x14000D778 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000DE90 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140017118 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002A87C (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140031D80 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x140032D64 (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140034A24 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400360FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400363A0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x1400369A4 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1400392C8 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     CreateLogonSid @ 0x1400399CC (CreateLogonSid.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x14003AC6C (-Stop@Timer@@QEAA_KXZ.c)
 *     ??0Timer@@QEAA@H@Z @ 0x14003B5D4 (--0Timer@@QEAA@H@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003B984 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x14003C3C0 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     WPP_SF_s @ 0x14003E718 (WPP_SF_s_ea_14003E718.c)
 *     DeleteLogonSid @ 0x14003FB44 (DeleteLogonSid.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040430 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??0CUser@@QEAA@XZ @ 0x1400445F0 (--0CUser@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14004A768 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     ??2@YAPEAX_K@Z @ 0x14005566C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x140058948 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ?SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140064EBC (-SetPreSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400662E0 (--$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x1400667B0 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140066E90 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x140087EF0 (-SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14008E4FC (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WLGeneric_Unlocking_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  RTL_SRWLOCK **v2; // rdi
  struct _CRED_PROV_CREDENTIAL *v3; // r13
  enum _SECURITY_LOGON_TYPE v4; // ebx
  BOOL v5; // r14d
  __int64 v6; // rdx
  CloudPCHelpers *v7; // rcx
  char v8; // al
  CMachine *v9; // rcx
  PSID LogonSid; // r14
  unsigned int LastLogonInfo; // ebx
  int v12; // r14d
  int v13; // r13d
  RTL_SRWLOCK *v14; // rcx
  int v15; // eax
  NTSTATUS v16; // eax
  CMachine **v17; // rdx
  BOOL v18; // r14d
  CMachine *v19; // rcx
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  CMachine *v23; // rcx
  CUser *v24; // rax
  CUser *v25; // r13
  CMachine *v26; // rcx
  unsigned __int16 v27; // dx
  int v28; // r13d
  int v29; // ebx
  CUser *v30; // rsi
  RTL_SRWLOCK *v31; // rbx
  BOOL IsBoundToConsole; // eax
  int v33; // eax
  int v34; // r13d
  CMachine *v35; // rcx
  _LUID *v36; // r14
  CMachine *v37; // rcx
  unsigned __int16 v38; // dx
  NTSTATUS v39; // eax
  int updated; // eax
  int LastLogonInfoPolicy; // r14d
  int v42; // r14d
  int v43; // r14d
  int v45; // [rsp+60h] [rbp-2C8h]
  CUser *v46; // [rsp+68h] [rbp-2C0h]
  bool v47[4]; // [rsp+70h] [rbp-2B8h] BYREF
  int v48; // [rsp+74h] [rbp-2B4h]
  BOOL v49; // [rsp+78h] [rbp-2B0h]
  HANDLE TokenHandle; // [rsp+80h] [rbp-2A8h] BYREF
  int v51; // [rsp+88h] [rbp-2A0h]
  unsigned int v52; // [rsp+8Ch] [rbp-29Ch] BYREF
  unsigned int IsAuditingLogFull; // [rsp+90h] [rbp-298h] BYREF
  _LUID SourceLuid; // [rsp+98h] [rbp-290h] BYREF
  int AssignedAccessType; // [rsp+A0h] [rbp-288h]
  PVOID Buffer; // [rsp+A8h] [rbp-280h] BYREF
  RTL_SRWLOCK *v57; // [rsp+B0h] [rbp-278h] BYREF
  int v58; // [rsp+B8h] [rbp-270h] BYREF
  unsigned int v59; // [rsp+BCh] [rbp-26Ch] BYREF
  unsigned int v60; // [rsp+C0h] [rbp-268h] BYREF
  void *v61; // [rsp+C8h] [rbp-260h]
  BYTE *Ptr; // [rsp+D0h] [rbp-258h] BYREF
  ULONG ReturnLength; // [rsp+D8h] [rbp-250h] BYREF
  int v64; // [rsp+DCh] [rbp-24Ch]
  _DWORD v65[4]; // [rsp+E0h] [rbp-248h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-238h] BYREF
  __int128 *v67; // [rsp+F8h] [rbp-230h] BYREF
  CUser *v68; // [rsp+100h] [rbp-228h]
  _FILETIME v69[3]; // [rsp+108h] [rbp-220h] BYREF
  __int128 v70; // [rsp+120h] [rbp-208h] BYREF
  __int128 v71; // [rsp+130h] [rbp-1F8h]
  __int128 v72; // [rsp+170h] [rbp-1B8h]
  __int128 v73; // [rsp+180h] [rbp-1A8h]
  _OWORD v74[2]; // [rsp+190h] [rbp-198h] BYREF
  struct _QUOTA_LIMITS v75; // [rsp+1B0h] [rbp-178h]
  __int128 v76; // [rsp+1E0h] [rbp-148h]
  __int128 v77; // [rsp+1F0h] [rbp-138h]
  __int128 v78; // [rsp+200h] [rbp-128h] BYREF
  struct _QUOTA_LIMITS v79; // [rsp+210h] [rbp-118h] BYREF
  __int128 v80; // [rsp+240h] [rbp-E8h] BYREF
  __int128 v81; // [rsp+250h] [rbp-D8h]
  __int128 v82; // [rsp+260h] [rbp-C8h]
  unsigned __int16 v83[8]; // [rsp+270h] [rbp-B8h] BYREF
  __int128 v84; // [rsp+280h] [rbp-A8h]
  void *TokenInformation; // [rsp+290h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v1 = 0;
  LODWORD(v78) = 0;
  v2 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  Ptr = (BYTE *)(*v2)[14].Ptr;
  v3 = (struct _CRED_PROV_CREDENTIAL *)Ptr;
  SourceLuid = 0LL;
  TokenHandle = 0LL;
  Buffer = 0LL;
  v60 = 0;
  IsAuditingLogFull = 0;
  memset(&v79, 0, sizeof(v79));
  ReturnLength = 0;
  v48 = 0;
  v52 = 0;
  v4 = Unlock;
  Timer::Timer((Timer *)v69);
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v51 = 1;
  v58 = 0;
  v5 = (*Ptr & 4) != 0 || LODWORD(v2[4][66].Ptr) || CSession::IsLogonFromUnlockEnabled((CSession *)1, v2);
  v49 = v5;
  v45 = 0;
  v46 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  DWORD2(v80) = 1;
  LODWORD(v80) = 1;
  WLEventWrite(&WLDiagEvt_Unlock_Start);
  v8 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v7, v6);
  WlDisplayStatusByResourceId(v8 != 0 ? 7140 : 1005, 2, 0x10u, 0LL);
  *((_DWORD *)v2 + 15) = 0;
  if ( v5 )
  {
    LogonSid = CreateLogonSid();
    v61 = LogonSid;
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
    v4 = Interactive;
    IsAuditingLogFull = CMachine::IsAuditingLogFull(v9);
  }
  else
  {
    v14 = v2[4];
    LogonSid = v14[15].Ptr;
    v61 = LogonSid;
    SourceLuid = (_LUID)v14[16].Ptr;
  }
  v15 = AuthenticateUser(
          (struct _WLSM_GLOBAL_CONTEXT *)v2,
          v4,
          LogonSid,
          v3,
          &SourceLuid,
          &TokenHandle,
          &v79,
          &Buffer,
          &v60,
          (int *)v2 + 13,
          (int *)v2 + 14,
          &v58);
  LastLogonInfo = v15;
  if ( v15 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v15);
    }
    goto LABEL_16;
  }
  v51 = 2 - (v58 != 0);
  v65[1] = v51;
  AssignedAccessType = GetAssignedAccessType(TokenHandle);
  v16 = NtQueryInformationToken(TokenHandle, TokenUser, &TokenInformation, 0x54u, &ReturnLength);
  if ( v16 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    v17 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x56u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v16);
      v19 = WPP_GLOBAL_Control;
    }
    v18 = v48;
  }
  else
  {
    v18 = RtlEqualSid(TokenInformation, v2[4][20].Ptr) != 0;
    v48 = v18;
    v65[2] = v18;
    v19 = WPP_GLOBAL_Control;
  }
  if ( v19 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x4000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
  {
    v20 = "same";
    if ( !v18 )
      v20 = "different";
    WPP_SF_s(*((_QWORD *)v19 + 2), 0x57u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v20);
  }
  if ( v18 )
    goto LABEL_133;
  if ( !v49 )
  {
    LastLogonInfo = 5;
    *((_DWORD *)v2 + 15) = 1400;
LABEL_16:
    v12 = v78;
LABEL_17:
    v13 = 0;
LABEL_182:
    v30 = v46;
    goto LABEL_183;
  }
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v19, v17)
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v22, v21) )
  {
    v57 = 0LL;
    v59 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, TokenInformation, &v57, &v59) )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x58u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        v23 = WPP_GLOBAL_Control;
      }
      v52 = 1;
      if ( (*(_BYTE *)v3 & 4) != 0 )
      {
        if ( v23 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v23 + 7) & 0x1000) != 0
          && *((_BYTE *)v23 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v23 + 2), 0x59u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
        CSession::SetAutoLock(v2[2], 1LL, 3LL);
        LODWORD(v2[2][51].Ptr) = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
        }
      }
      LODWORD(v2[2][37].Ptr) = HIDWORD(v57->Ptr);
      WinStationFreeUserSessionInfo(v57, v59);
      v57 = 0LL;
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
  }
  if ( !v52 )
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
      v31 = *v2;
      IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v2[2]);
      v33 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
              v31,
              (int)v2[2][11].Ptr,
              4,
              2,
              !IsBoundToConsole,
              0,
              0,
              0,
              0);
      if ( v33 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x92D,
          (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v33);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      HIDWORD(v2[2][50].Ptr) = 1;
      LastLogonInfo = 5;
      v12 = v78;
      v13 = 0;
      goto LABEL_182;
    }
    if ( !AttemptAADConnect(
            (struct _WLSM_GLOBAL_CONTEXT *)v2,
            TokenHandle,
            AssignedAccessType == 2,
            SourceLuid,
            TokenInformation) )
    {
      memset_0(&v70, 0, 0x70uLL);
      *(_QWORD *)&v70 = *(RTL_SRWLOCK **)((char *)v2 + 52);
      *((_LUID *)&v70 + 1) = SourceLuid;
      *(_QWORD *)&v71 = TokenHandle;
      TokenHandle = 0LL;
      *((_QWORD *)&v71 + 1) = v2[8];
      LODWORD(v72) = IsAuditingLogFull;
      *((_QWORD *)&v72 + 1) = v61;
      v61 = 0LL;
      *(_QWORD *)&v73 = __PAIR64__(v60, v51);
      *((_QWORD *)&v73 + 1) = Buffer;
      Buffer = 0LL;
      v74[0] = v70;
      v74[1] = v71;
      v75 = v79;
      v76 = v72;
      v77 = v73;
      LastLogonInfo = CGlobalStore::SetPreSwitchUserLogonInfo(*v2, v74);
      if ( !LastLogonInfo )
      {
        v1 = 33;
        v64 = 33;
        v12 = 2;
        goto LABEL_17;
      }
      v26 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v27 = 99;
        goto LABEL_76;
      }
      goto LABEL_179;
    }
    v45 = 1;
    v65[3] = 1;
    if ( (unsigned __int8)IsWinStationIsBoundToCacheTerminalPresent()
      && CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
      && LODWORD(v2[4][66].Ptr) != 2 )
    {
      v34 = WinStationConsumeCacheSession();
      v65[0] = v34;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x64u,
          (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          v34);
      }
      if ( v34 )
        WinlogonProvider::ConsumeCacheSessionFailed<unsigned long &>(v65);
      v3 = (struct _CRED_PROV_CREDENTIAL *)Ptr;
    }
    LODWORD(v2[4][66].Ptr) = 3;
    LODWORD(v2[2][51].Ptr) = 1;
LABEL_133:
    if ( (*v2)[15].Ptr )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    CGlobalStore::FreeCredentialContext((__int64)*v2, 0);
    if ( (*(_BYTE *)v3 & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      CSession::SetAutoLock(v2[2], 1LL, 3LL);
      LODWORD(v2[2][51].Ptr) = 1;
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
LABEL_145:
        if ( AssignedAccessType == 1 )
        {
          if ( v35 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v35 + 7) & 0x1000) != 0
            && *((_BYTE *)v35 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v35 + 2), 0x67u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
          }
          CSession::SetAutoLock(v2[2], 2LL, 5LL);
        }
        v13 = v45;
        if ( v49 && !v45 )
        {
          v36 = (_LUID *)WLAlloc(0x10uLL);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
            && !v36 )
          {
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_160;
            }
            v38 = 104;
            goto LABEL_159;
          }
          RtlCopyLuid(v36, &SourceLuid);
          v36[1] = (_LUID)TokenHandle;
          v39 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)TransferCredentialsWorkerThread, v36, 0LL);
          if ( v39 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x69u,
                (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
                v39);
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
                    &v79);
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
        LastLogonInfoPolicy = CMachine::GetLastLogonInfoPolicy((CMachine *)v2[1], 0);
        if ( LastLogonInfoPolicy )
        {
          LastLogonInfo = CUser::RetrieveLastLogonInfo((CUser *)v2[4]);
          if ( LastLogonInfo && LastLogonInfoPolicy == 1 )
          {
            *((_DWORD *)v2 + 15) = 2031;
            v37 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_160;
            }
            v38 = 107;
LABEL_159:
            WPP_SF_(*((_QWORD *)v37 + 2), v38, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
LABEL_160:
            v12 = v78;
            goto LABEL_182;
          }
          LastLogonInfo = 0;
        }
        v12 = 1;
        goto LABEL_182;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    v35 = WPP_GLOBAL_Control;
    goto LABEL_145;
  }
  *((_DWORD *)v2 + 15) = 0;
  v24 = (CUser *)operator new(0x288uLL);
  if ( v24 )
  {
    v25 = CUser::CUser(v24);
    v46 = v25;
  }
  else
  {
    v25 = 0LL;
    v46 = 0LL;
  }
  v68 = v25;
  if ( !v25 )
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
  LastLogonInfo = CUser::Initialize(v25, (struct CGlobalStore *)*v2, (struct CSession *)v2[2]);
  if ( LastLogonInfo )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v27 = 93;
LABEL_76:
      WPP_SF_d(*((_QWORD *)v26 + 2), v27, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, LastLogonInfo);
      goto LABEL_16;
    }
    goto LABEL_179;
  }
  LastLogonInfo = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))CUser::InitializeLogonData)(
                    v25,
                    v61,
                    SourceLuid,
                    TokenHandle,
                    Buffer,
                    v51,
                    v2 + 8,
                    &v79);
  if ( LastLogonInfo )
  {
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v27 = 94;
      goto LABEL_76;
    }
LABEL_179:
    v13 = 0;
    goto LABEL_160;
  }
  TokenHandle = 0LL;
  Buffer = 0LL;
  v28 = CMachine::GetLastLogonInfoPolicy((CMachine *)v2[1], 0);
  if ( v28 )
  {
    LastLogonInfo = CUser::RetrieveLastLogonInfo(v46);
    if ( LastLogonInfo )
    {
      if ( v28 == 1 )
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
  wil::srwlock::lock_shared(*v2 + 8, &v57);
  *(_QWORD *)&v78 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity((__int64)*v2, &v78) >= 0 )
  {
    v29 = v78;
    if ( (_QWORD)v78 )
    {
      *(_OWORD *)v83 = 0LL;
      v84 = 0LL;
      IsAuditingLogFull = 16;
      CMachine::GetName((CMachine *)v2[1], v83, &IsAuditingLogFull);
      v78 = 0LL;
      WLGetTSActivityId(&v78);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
      {
        Ptr = (BYTE *)*((_QWORD *)v46 + 13);
        v47[0] = (unsigned int)_o__wcsicmp(Ptr, v83) != 0;
        v52 = (unsigned int)v2[2][11].Ptr;
        v66 = 0x1000000LL;
        v67 = &v78;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
          v52,
          (int)&unk_1400C8F0C,
          v29 + 8,
          (int)&v78,
          (__int64 *)&v67,
          (__int64)&v66,
          (__int64)&v52,
          (__int64)v47,
          (const BYTE **)&Ptr);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v57);
  if ( AssignedAccessType == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    CSession::SetAutoLock(v2[2], 2LL, 5LL);
  }
  v2[5] = (RTL_SRWLOCK *)v46;
  v30 = 0LL;
  v68 = 0LL;
  v1 = 32;
  v64 = 32;
  LastLogonInfo = 0;
  v12 = 3;
  v13 = 0;
LABEL_183:
  Timer::Stop(v69);
  DWORD2(v81) = LastLogonInfo;
  LODWORD(v81) = 1;
  DWORD2(v82) = Timer::ElapsedULONG((Timer *)v69);
  LODWORD(v82) = 1;
  WinSqmAddToStream(0LL, 6415LL, 3LL, &v80);
  if ( v49 && v61 )
    DeleteLogonSid(v61);
  if ( v30 )
    (**(void (__fastcall ***)(CUser *, __int64))v30)(v30, 1LL);
  if ( Buffer )
  {
    if ( v51 )
    {
      if ( v51 != 1 )
      {
        if ( v51 == 2 )
          MemoryFree(Buffer);
        goto LABEL_195;
      }
      if ( LsaFreeReturnBuffer(Buffer) >= 0 )
        goto LABEL_195;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
LABEL_195:
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( LastLogonInfo )
  {
    CGlobalStore::FreeCredentials((CGlobalStore *)*v2);
    *((_DWORD *)v2 + 12) = LastLogonInfo;
    v1 = 1;
  }
  else
  {
    v42 = v12 - 1;
    if ( v42 )
    {
      v43 = v42 - 1;
      if ( v43 )
      {
        if ( v43 == 1 )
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
  v48 |= v13;
  if ( !v48 && !v1 )
    v1 = 1;
  return WlStateMachineSetSignal(v1, 0LL);
}
