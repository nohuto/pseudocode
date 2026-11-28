/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x14000224C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z @ 0x1400024B4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_1400024B4.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14000C9E0 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14000D0C0 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     GetMaxDevicePasswordFailedAttempts @ 0x14000D514 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x14000F3F0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x140025890 (--1AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140033AC0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140036A10 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x140036AC8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140036C30 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140036F08 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1400392C8 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x14003ACC0 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003B984 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040430 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x140045E78 (--0AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140050214 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x1400586A0 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14006E1D0 (--$Start@$$V@AuthenticateUser@WinlogonProvider@@SA-AV01@XZ.c)
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x1400700F0 (--4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x140073C24 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z @ 0x140074C64 (-ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14009BBD8 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400A44EC (-Free@CFveAutoPtr@@AEAAXXZ.c)
 */

__int64 __fastcall AuthenticateUser(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        __int32 a2,
        RTL_SRWLOCK *a3,
        struct _CRED_PROV_CREDENTIAL *a4,
        struct _LUID *a5,
        void **a6,
        struct _QUOTA_LIMITS *a7,
        void **a8,
        unsigned int *a9,
        int *a10,
        int *a11,
        int *a12)
{
  struct _WLSM_GLOBAL_CONTEXT *v14; // r15
  int *v15; // r14
  ULONG v16; // r12d
  int v17; // ebx
  __int64 v18; // rax
  int v19; // eax
  BOOL v20; // r15d
  int IsKnownAuthenticationPackage; // eax
  ULONG v22; // ebx
  CMachine *v23; // rcx
  unsigned __int16 v24; // dx
  char *v25; // rax
  CFveAutoPtr *v26; // rdi
  CMachine *v27; // rcx
  unsigned __int16 v28; // dx
  int v29; // r9d
  __int64 v30; // rdx
  int v31; // eax
  int v32; // ebx
  unsigned int v33; // eax
  CMachine *v34; // rcx
  unsigned __int16 v35; // dx
  _LUID *v36; // r8
  CMachine *v37; // rcx
  unsigned __int16 v38; // dx
  _TOKEN_GROUPS *v39; // rax
  PTOKEN_GROUPS v40; // r12
  ULONG *v41; // r13
  unsigned int v42; // r12d
  ULONG SessionId; // ebx
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // ebx
  unsigned int v47; // r15d
  NTSTATUS v48; // eax
  int v49; // ecx
  ULONG v50; // r12d
  PVOID v51; // r13
  int v52; // r15d
  PNTSTATUS v53; // r15
  unsigned __int32 v54; // eax
  int v55; // r15d
  int v56; // eax
  int *v57; // rsi
  int v58; // edi
  PULONG ProfileBufferLength; // [rsp+48h] [rbp-4B0h]
  unsigned int LogonId; // [rsp+50h] [rbp-4A8h]
  PTOKEN_GROUPS LocalGroups; // [rsp+90h] [rbp-468h] BYREF
  struct CFveAutoPtr *v63; // [rsp+98h] [rbp-460h] BYREF
  int *v64; // [rsp+A0h] [rbp-458h]
  struct _WLSM_GLOBAL_CONTEXT *v65; // [rsp+A8h] [rbp-450h]
  int v66; // [rsp+B0h] [rbp-448h]
  char v67; // [rsp+B4h] [rbp-444h]
  bool v68[3]; // [rsp+B5h] [rbp-443h] BYREF
  PLUID v69; // [rsp+B8h] [rbp-440h] BYREF
  HANDLE LsaHandle; // [rsp+C0h] [rbp-438h] BYREF
  ULONG AuthenticationPackage; // [rsp+C8h] [rbp-430h] BYREF
  SECURITY_LOGON_TYPE LogonType; // [rsp+CCh] [rbp-42Ch] BYREF
  unsigned int v73; // [rsp+D0h] [rbp-428h] BYREF
  int v74; // [rsp+D4h] [rbp-424h] BYREF
  ULONG AuthenticationInformationLength; // [rsp+D8h] [rbp-420h] BYREF
  int v76; // [rsp+DCh] [rbp-41Ch] BYREF
  PNTSTATUS SubStatus; // [rsp+E0h] [rbp-418h]
  int v78; // [rsp+E8h] [rbp-410h]
  int v79; // [rsp+ECh] [rbp-40Ch] BYREF
  int v80; // [rsp+F0h] [rbp-408h] BYREF
  ULONG v81; // [rsp+F4h] [rbp-404h] BYREF
  unsigned int v82; // [rsp+F8h] [rbp-400h] BYREF
  PHANDLE Token; // [rsp+100h] [rbp-3F8h] BYREF
  unsigned int v84; // [rsp+108h] [rbp-3F0h] BYREF
  unsigned int v85; // [rsp+10Ch] [rbp-3ECh] BYREF
  PVOID AuthenticationInformation; // [rsp+110h] [rbp-3E8h]
  CFveAutoPtr *v87; // [rsp+118h] [rbp-3E0h]
  BOOL v88; // [rsp+120h] [rbp-3D8h]
  _STRING *v89; // [rsp+128h] [rbp-3D0h] BYREF
  int v90; // [rsp+130h] [rbp-3C8h]
  __int64 v91; // [rsp+138h] [rbp-3C0h] BYREF
  RTL_SRWLOCK *v92; // [rsp+140h] [rbp-3B8h] BYREF
  PVOID **v93; // [rsp+148h] [rbp-3B0h] BYREF
  __int64 v94; // [rsp+150h] [rbp-3A8h] BYREF
  PQUOTA_LIMITS Quotas; // [rsp+158h] [rbp-3A0h]
  PULONG v96; // [rsp+160h] [rbp-398h]
  int *v97; // [rsp+168h] [rbp-390h]
  int *v98; // [rsp+170h] [rbp-388h]
  __int128 *v99; // [rsp+178h] [rbp-380h]
  struct _WLSM_GLOBAL_CONTEXT *v100; // [rsp+180h] [rbp-378h]
  __int128 v101; // [rsp+188h] [rbp-370h] BYREF
  _STRING DestinationString[2]; // [rsp+198h] [rbp-360h] BYREF
  PVOID *ProfileBuffer[2]; // [rsp+1B8h] [rbp-340h] BYREF
  __int128 v104; // [rsp+1C8h] [rbp-330h] BYREF
  LUID LocallyUniqueId[2]; // [rsp+1D8h] [rbp-320h] BYREF
  _OWORD v106[2]; // [rsp+1E8h] [rbp-310h] BYREF
  _BYTE v107[336]; // [rsp+210h] [rbp-2E8h] BYREF
  _BYTE v108[256]; // [rsp+360h] [rbp-198h] BYREF

  v93 = (PVOID **)a4;
  v92 = a3;
  LogonType = a2;
  v14 = a1;
  v65 = a1;
  v100 = a1;
  v69 = a5;
  Token = a6;
  Quotas = a7;
  ProfileBuffer[0] = a8;
  v96 = a9;
  v15 = a10;
  v64 = a10;
  v97 = a10;
  SubStatus = a11;
  v98 = a11;
  v94 = (__int64)a12;
  v66 = 0;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  AuthenticationInformation = (PVOID)*((_QWORD *)a4 + 2);
  v16 = *((_DWORD *)a4 + 2);
  AuthenticationInformationLength = v16;
  LocalGroups = 0LL;
  v79 = 0;
  v80 = 0;
  v85 = 0;
  v84 = 0;
  v74 = 0;
  v87 = 0LL;
  v63 = 0LL;
  memset(v106, 0, 28);
  v101 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *a11 = 0;
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)a1 + 64LL), (RTL_SRWLOCK **)LocallyUniqueId);
  LsaHandle = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v14, &LsaHandle) >= 0 )
  {
    v17 = (int)LsaHandle;
    if ( LsaHandle )
    {
      DestinationString[0] = 0LL;
      WLGetTSActivityId(DestinationString);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
      {
        v76 = a2;
        v73 = *(_DWORD *)(*((_QWORD *)v14 + 2) + 88LL);
        LsaHandle = (HANDLE)0x1000000;
        v89 = DestinationString;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v73,
          (int)&unk_1400CA5C3,
          v17 + 8,
          (int)DestinationString,
          (__int64 *)&v89,
          (__int64)&LsaHandle,
          (__int64)&v73,
          (__int64)&v76);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)LocallyUniqueId);
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v107);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v67 = 1;
    v18 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v108);
    WinlogonProvider::AuthenticateUser::operator=(v107, v18);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v108);
  }
  else
  {
    v67 = 0;
  }
  if ( a2 == 2 || a2 == 7 || a2 == 10 || a2 == 11 || (v19 = 0, a2 == 13) )
    v19 = 1;
  if ( !v19 )
  {
    v73 = 0;
    goto LABEL_17;
  }
  if ( !(unsigned int)GetMaxDevicePasswordFailedAttempts(0LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
    v73 = 0;
    goto LABEL_17;
  }
  v73 = 1;
  v76 = 0;
  v25 = (char *)WLAlloc(0x88uLL);
  v26 = (CFveAutoPtr *)v25;
  v63 = (struct CFveAutoPtr *)v25;
  if ( !v25 )
  {
    v22 = 14;
    v66 = 14;
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    {
LABEL_211:
      v40 = LocalGroups;
      goto LABEL_212;
    }
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_210:
      v26 = v63;
      goto LABEL_211;
    }
    v28 = 26;
    v29 = 14;
LABEL_35:
    WPP_SF_d(*((_QWORD *)v27 + 2), v28, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v29);
    goto LABEL_36;
  }
  *(_QWORD *)v25 = 0LL;
  *((_QWORD *)v25 + 1) = 0LL;
  *((_DWORD *)v25 + 4) = 0;
  *((_QWORD *)v25 + 3) = 0LL;
  *((_QWORD *)v25 + 4) = 0LL;
  *(_QWORD *)(v25 + 108) = 0LL;
  *((_QWORD *)v25 + 15) = 0LL;
  *((_QWORD *)v25 + 16) = 0LL;
  memset_0(v25 + 40, 0, 0x44uLL);
  v87 = v26;
  v31 = CFveAutoPtr::Initialize(v26, v30, &v76);
  v32 = v31;
  v66 = v31;
  if ( v31 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        v31);
    }
    if ( !v76 )
      WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v32);
    v66 = 0;
  }
  v33 = EASTamperingDetected(v63, &v74);
  v22 = v33;
  v66 = v33;
  if ( v33 )
  {
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v28 = 28;
    v29 = v33;
    goto LABEL_35;
  }
  if ( v74 )
  {
    v22 = 5;
    v66 = 5;
    goto LABEL_36;
  }
LABEL_17:
  v74 = 0;
  v20 = 0;
  v88 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)v65,
                                   AuthenticationPackage,
                                   &v74);
  v22 = IsKnownAuthenticationPackage;
  v66 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_23;
    }
    v24 = 29;
    goto LABEL_22;
  }
  if ( v74 )
  {
    if ( v16 < 4 )
    {
      v22 = 87;
      v66 = 87;
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v35 = 30;
      goto LABEL_58;
    }
    v36 = (_LUID *)AuthenticationInformation;
    v20 = *(_DWORD *)AuthenticationInformation == 513;
    v88 = v20;
  }
  else
  {
    v36 = (_LUID *)AuthenticationInformation;
  }
  if ( !v74 || v20 )
    goto LABEL_131;
  if ( v16 < 4 )
  {
    v22 = 87;
    v66 = 87;
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_23;
    }
    v35 = 31;
    goto LABEL_58;
  }
  switch ( v36->LowPart )
  {
    case 2u:
    case 6u:
      goto LABEL_126;
    case 7u:
      if ( a2 != 7 )
      {
        v22 = 87;
        v66 = 87;
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v38 = 32;
        goto LABEL_81;
      }
      if ( v16 >= 0x40 )
      {
        v36[7] = *v69;
        break;
      }
      v22 = 87;
      v66 = 87;
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v35 = 33;
LABEL_58:
      WPP_SF_d(*((_QWORD *)v34 + 2), v35, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v16);
      goto LABEL_23;
    case 8u:
      if ( a2 != 7 )
      {
        v22 = 87;
        v66 = 87;
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v38 = 34;
        goto LABEL_81;
      }
      if ( v16 >= 0x30 )
      {
        v36[5] = *v69;
        break;
      }
      v22 = 87;
      v66 = 87;
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v35 = 35;
      goto LABEL_58;
    case 0xAu:
      goto LABEL_99;
    case 0xBu:
      if ( a2 != 7 )
      {
        v22 = 87;
        v66 = 87;
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v38 = 38;
        goto LABEL_81;
      }
      if ( v16 < 0x28 )
      {
        v22 = 87;
        v66 = 87;
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v35 = 39;
        goto LABEL_58;
      }
      v36[4] = *v69;
LABEL_99:
      if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v36, v16) )
        break;
      v22 = 87;
      v66 = 87;
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v38 = 40;
      goto LABEL_81;
    case 0xDu:
LABEL_126:
      if ( a2 != 7 )
        break;
      v22 = 87;
      v66 = 87;
      v37 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v38 = 41;
LABEL_81:
      WPP_SF_(*((_QWORD *)v37 + 2), v38, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      goto LABEL_23;
    case 0xFu:
      if ( a2 != 7 )
      {
        v22 = 87;
        v66 = 87;
        v37 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v38 = 36;
        goto LABEL_81;
      }
      if ( v16 < 0x50 )
      {
        v22 = 87;
        v66 = 87;
        v34 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v35 = 37;
        goto LABEL_58;
      }
      v36[9] = *v69;
      break;
  }
LABEL_131:
  v39 = (_TOKEN_GROUPS *)WLAlloc(0x28uLL);
  v40 = v39;
  LocalGroups = v39;
  if ( v39 )
  {
    v39->GroupCount = 2;
    v39->Groups[0].Sid = v92;
    v39->Groups[0].Attributes = -1073741817;
    *(_QWORD *)&v39[1].GroupCount = g_pSidLocal;
    LODWORD(v39[1].Groups[0].Sid) = 7;
    v41 = (ULONG *)&v101;
    v99 = &v101;
    v42 = 16;
    v90 = 16;
    *(_QWORD *)&v101 = 0x100007F00000002LL;
    SessionId = NtCurrentPeb()->SessionId;
    if ( RtlGetActiveConsoleId() != SessionId
      && *(_DWORD *)(*((_QWORD *)v65 + 2) + 148LL) != 3
      && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
       || *(_DWORD *)(*((_QWORD *)v65 + 2) + 148LL) != 4) )
    {
      LODWORD(v89) = 0;
      v46 = 0;
      memset(DestinationString, 0, sizeof(DestinationString));
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v45, v44) )
        v46 = (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 29LL, DestinationString, 32, &v89);
      BYTE4(v101) = 0;
      BYTE7(v101) = 0;
      if ( v46 )
      {
        if ( DestinationString[0].Length == 2 )
        {
          LOWORD(v101) = 2;
          WORD1(v101) = *(&DestinationString[0].MaximumLength + 1);
          DWORD1(v101) = DestinationString[0].Buffer;
        }
        else if ( DestinationString[0].Length == 23 )
        {
          LOWORD(v106[0]) = 23;
          DWORD1(v106[0]) = DestinationString[0].Buffer;
          WORD1(v106[0]) = *(&DestinationString[0].MaximumLength + 1);
          DWORD2(v106[1]) = HIDWORD(DestinationString[1].Buffer);
          *(_STRING *)((char *)v106 + 8) = *(_STRING *)((char *)&DestinationString[0].Buffer + 4);
          v41 = (ULONG *)v106;
          v99 = v106;
          v42 = 28;
          v90 = 28;
        }
      }
    }
    LsaHandle = 0LL;
    DestinationString[0] = 0LL;
    v47 = 0;
    v78 = 0;
    *(_OWORD *)&LocallyUniqueId[0].LowPart = 0LL;
    IsKnownAuthenticationPackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v65, &LsaHandle);
    v22 = IsKnownAuthenticationPackage;
    v66 = IsKnownAuthenticationPackage;
    if ( IsKnownAuthenticationPackage )
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v24 = 43;
    }
    else
    {
      StringCchCopyA((char *)LocallyUniqueId, 8uLL, "User32  ");
      v48 = NtAllocateLocallyUniqueId(&LocallyUniqueId[1]);
      IsKnownAuthenticationPackage = RtlNtStatusToDosError(v48);
      v22 = IsKnownAuthenticationPackage;
      v66 = IsKnownAuthenticationPackage;
      if ( !IsKnownAuthenticationPackage )
      {
        if ( (unsigned int)LogonType <= RemoteInteractive )
        {
          v49 = 1156;
          if ( _bittest(&v49, LogonType) )
          {
            v47 = 128;
            v78 = 128;
          }
        }
        if ( (*(_BYTE *)v93 & 1) != 0 )
        {
          v47 |= 0x100u;
          v78 = v47;
        }
        if ( (*(_BYTE *)v93 & 2) != 0 )
        {
          v47 |= 0x2000u;
          v78 = v47;
        }
        RtlInitString(DestinationString, "Winlogon");
        if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() && IsUserManagerServiceAvailable() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Du,
              (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
          }
          RecordBlackboxInfo(L"UMgrLogonUser", 1, v65);
          LogonId = v42;
          ProfileBufferLength = v41;
          v50 = AuthenticationInformationLength;
          v51 = AuthenticationInformation;
          v52 = UMgrLogonUser(
                  DestinationString,
                  (unsigned int)LogonType,
                  AuthenticationPackage,
                  AuthenticationInformation,
                  AuthenticationInformationLength,
                  LocalGroups,
                  LocallyUniqueId,
                  v47,
                  *(_DWORD *)(*(_QWORD *)v65 + 100LL),
                  ProfileBufferLength,
                  LogonId,
                  ProfileBuffer[0],
                  v96,
                  v69,
                  Token,
                  Quotas,
                  v64,
                  SubStatus);
          RecordBlackboxInfo(L"UMgrLogonUser", 0, v65);
          if ( v52 < 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgs((__int64)"usermgr.dll", v52, *v64);
            v22 = (unsigned __int16)v52;
            if ( (v52 & 0x1FFF0000) != 0x70000 )
              v22 = v52;
            v66 = v22;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x2Eu,
                (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
                v52);
            }
            goto LABEL_23;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              47LL,
              &WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
              (unsigned int)*v64,
              *SubStatus);
          }
        }
        else
        {
          SeciAllocateAndSetIPAddress(v41, v42, &v79);
          SeciAllocateAndSetCallFlags(v47, &v80);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x30u,
              (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
          }
          v53 = SubStatus;
          v50 = AuthenticationInformationLength;
          v51 = AuthenticationInformation;
          v54 = LsaLogonUser(
                  LsaHandle,
                  DestinationString,
                  LogonType,
                  AuthenticationPackage,
                  AuthenticationInformation,
                  AuthenticationInformationLength,
                  LocalGroups,
                  (PTOKEN_SOURCE)LocallyUniqueId,
                  ProfileBuffer[0],
                  v96,
                  v69,
                  Token,
                  Quotas,
                  SubStatus);
          *v64 = v54;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              49LL,
              &WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
              v54,
              *v53);
          }
          *(_DWORD *)v94 = 1;
        }
        v14 = v65;
        wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v65 + 64LL), &v92);
        ProfileBuffer[0] = 0LL;
        if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v65, ProfileBuffer) >= 0 )
        {
          v55 = (int)ProfileBuffer[0];
          if ( ProfileBuffer[0] )
          {
            *(_OWORD *)ProfileBuffer = 0LL;
            WLGetTSActivityId(ProfileBuffer);
            if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
            {
              LogonType = *SubStatus;
              v68[0] = *v64 >= 0;
              AuthenticationPackage = *(_DWORD *)(*((_QWORD *)v65 + 2) + 88LL);
              v94 = 0x1000000LL;
              v93 = ProfileBuffer;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                AuthenticationPackage,
                (int)&unk_1400CA159,
                v55 + 8,
                (int)ProfileBuffer,
                (__int64 *)&v93,
                (__int64)&v94,
                (__int64)&AuthenticationPackage,
                (__int64)v68,
                (__int64)&LogonType);
            }
          }
          v14 = v65;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v92);
        if ( *v64 >= 0 && (int)(*SubStatus + 0x80000000) >= 0 && *SubStatus != -1073741232 )
          MicrosoftTelemetryAssertTriggeredNoArgs();
        AuthenticationInformationLength = 0;
        if ( v73 )
        {
          if ( !(unsigned int)CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v14, &v85)
            && !(unsigned int)CGlobalStore::GetMsv10Package(*(CGlobalStore **)v14, &v84) )
          {
            v56 = EASApplyLogonPolicy(
                    LsaHandle,
                    v85,
                    v84,
                    v51,
                    v50,
                    *v64,
                    v87,
                    *Token,
                    (int *)&AuthenticationInformationLength);
            if ( v56 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x32u,
                  (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
                  v56);
              }
            }
          }
        }
        *(_DWORD *)(*((_QWORD *)v14 + 2) + 320LL) = AuthenticationInformationLength;
        goto LABEL_36;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_23:
        v14 = v65;
LABEL_36:
        v15 = v64;
        goto LABEL_210;
      }
      v24 = 44;
    }
LABEL_22:
    WPP_SF_d(
      *((_QWORD *)v23 + 2),
      v24,
      (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
      IsKnownAuthenticationPackage);
    goto LABEL_23;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v22 = 14;
  v66 = 14;
  v14 = v65;
  v26 = v63;
  v15 = v64;
LABEL_212:
  if ( v22 )
  {
    *v15 = -1073741715;
    v57 = SubStatus;
    *SubStatus = -1073741595;
  }
  else
  {
    if ( *v15 < 0 )
      v22 = RtlNtStatusToDosError(*v15);
    v57 = SubStatus;
  }
  if ( v40 )
    UHHeapFree((void **)&LocalGroups);
  if ( v87 )
    CFveAutoPtr::Free(v87);
  if ( v26 )
    UHHeapFree((void **)&v63);
  if ( v79 || v80 )
    SeciFreeCallContext();
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v14 + 64LL), (RTL_SRWLOCK **)&Token);
  v69 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v14, &v69) >= 0 )
  {
    v58 = (int)v69;
    if ( v69 )
    {
      v104 = 0LL;
      WLGetTSActivityId(&v104);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
      {
        v81 = v22;
        v82 = *(_DWORD *)(*((_QWORD *)v14 + 2) + 88LL);
        v91 = 0x1000000LL;
        LsaHandle = &v104;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v82,
          (int)&unk_1400CA0FE,
          v58 + 8,
          (int)&v104,
          (__int64 *)&LsaHandle,
          (__int64)&v91,
          (__int64)&v82,
          (__int64)&v81);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&Token);
  if ( v67 )
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v107, *v15, *v57);
  WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v107);
  return v22;
}
