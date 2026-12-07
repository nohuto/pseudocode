/*
 * XREFs of ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ
 *     ??4AuthenticateUser@WinlogonProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z
 *     ?Free@CFveAutoPtr@@AEAAXXZ
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 *     ?IsUserManagerServiceAvailable@@YAHXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 *     ?ValidateAndUnmarshalTicketLogonInfo@@YAHPEAXK@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     GetMaxDevicePasswordFailedAttempts
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     UHHeapFree
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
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
  char *v17; // rbx
  __int64 v18; // rdx
  unsigned int v19; // r8d
  WinlogonProvider::AuthenticateUser *v20; // rax
  int v21; // eax
  BOOL v22; // r15d
  int IsKnownAuthenticationPackage; // eax
  ULONG v24; // ebx
  CMachine *v25; // rcx
  unsigned __int16 v26; // dx
  char *v27; // rax
  CFveAutoPtr *v28; // rdi
  CMachine *v29; // rcx
  unsigned __int16 v30; // dx
  int v31; // r9d
  __int64 v32; // rdx
  int v33; // eax
  int v34; // ebx
  ULONG v35; // eax
  CMachine *v36; // rcx
  unsigned __int16 v37; // dx
  _LUID *v38; // r8
  CMachine *v39; // rcx
  unsigned __int16 v40; // dx
  _TOKEN_GROUPS *v41; // rax
  PTOKEN_GROUPS v42; // r12
  ULONG *v43; // r13
  unsigned int v44; // r12d
  ULONG SessionId; // ebx
  int InformationW; // ebx
  unsigned int v47; // r15d
  NTSTATUS v48; // eax
  int v49; // ecx
  ULONG v50; // r12d
  _DWORD *v51; // r13
  int v52; // r15d
  PNTSTATUS v53; // r15
  NTSTATUS v54; // r9d
  PVOID *v55; // r15
  int v56; // eax
  int *v57; // rsi
  PLUID v58; // rdi
  PVOID AuthenticationInformation; // [rsp+20h] [rbp-4D8h]
  PVOID AuthenticationInformationa; // [rsp+20h] [rbp-4D8h]
  PVOID AuthenticationInformationb; // [rsp+20h] [rbp-4D8h]
  PTOKEN_SOURCE SourceContext; // [rsp+38h] [rbp-4C0h]
  PVOID *ProfileBuffer; // [rsp+40h] [rbp-4B8h]
  PULONG ProfileBufferLength; // [rsp+48h] [rbp-4B0h]
  PLUID LogonId; // [rsp+50h] [rbp-4A8h]
  PTOKEN_GROUPS LocalGroups; // [rsp+90h] [rbp-468h] BYREF
  struct CFveAutoPtr *v68; // [rsp+98h] [rbp-460h] BYREF
  int *v69; // [rsp+A0h] [rbp-458h]
  struct _WLSM_GLOBAL_CONTEXT *v70; // [rsp+A8h] [rbp-450h]
  int v71; // [rsp+B0h] [rbp-448h]
  char v72; // [rsp+B4h] [rbp-444h]
  bool v73[3]; // [rsp+B5h] [rbp-443h] BYREF
  PLUID v74; // [rsp+B8h] [rbp-440h] BYREF
  HANDLE LsaHandle; // [rsp+C0h] [rbp-438h] BYREF
  ULONG AuthenticationPackage; // [rsp+C8h] [rbp-430h] BYREF
  SECURITY_LOGON_TYPE LogonType; // [rsp+CCh] [rbp-42Ch] BYREF
  unsigned int v78; // [rsp+D0h] [rbp-428h] BYREF
  int v79; // [rsp+D4h] [rbp-424h] BYREF
  ULONG AuthenticationInformationLength; // [rsp+D8h] [rbp-420h] BYREF
  int v81; // [rsp+DCh] [rbp-41Ch] BYREF
  PNTSTATUS SubStatus; // [rsp+E0h] [rbp-418h]
  int v83; // [rsp+E8h] [rbp-410h]
  int v84; // [rsp+ECh] [rbp-40Ch] BYREF
  int v85; // [rsp+F0h] [rbp-408h] BYREF
  ULONG v86; // [rsp+F4h] [rbp-404h] BYREF
  unsigned int v87; // [rsp+F8h] [rbp-400h] BYREF
  PHANDLE Token; // [rsp+100h] [rbp-3F8h] BYREF
  unsigned int v89; // [rsp+108h] [rbp-3F0h] BYREF
  unsigned int v90; // [rsp+10Ch] [rbp-3ECh] BYREF
  PVOID v91; // [rsp+110h] [rbp-3E8h]
  CFveAutoPtr *v92; // [rsp+118h] [rbp-3E0h]
  BOOL v93; // [rsp+120h] [rbp-3D8h]
  _STRING *v94; // [rsp+128h] [rbp-3D0h] BYREF
  int v95; // [rsp+130h] [rbp-3C8h]
  __int64 v96; // [rsp+138h] [rbp-3C0h] BYREF
  RTL_SRWLOCK *v97; // [rsp+140h] [rbp-3B8h] BYREF
  PVOID **v98; // [rsp+148h] [rbp-3B0h] BYREF
  __int64 v99; // [rsp+150h] [rbp-3A8h] BYREF
  PQUOTA_LIMITS Quotas; // [rsp+158h] [rbp-3A0h]
  PULONG v101; // [rsp+160h] [rbp-398h]
  int *v102; // [rsp+168h] [rbp-390h]
  int *v103; // [rsp+170h] [rbp-388h]
  __int128 *v104; // [rsp+178h] [rbp-380h]
  struct _WLSM_GLOBAL_CONTEXT *v105; // [rsp+180h] [rbp-378h]
  __int128 v106; // [rsp+188h] [rbp-370h] BYREF
  _STRING DestinationString[2]; // [rsp+198h] [rbp-360h] BYREF
  PVOID *v108[2]; // [rsp+1B8h] [rbp-340h] BYREF
  GUID v109; // [rsp+1C8h] [rbp-330h] BYREF
  LUID LocallyUniqueId[2]; // [rsp+1D8h] [rbp-320h] BYREF
  _OWORD v111[2]; // [rsp+1E8h] [rbp-310h] BYREF
  _BYTE v112[336]; // [rsp+210h] [rbp-2E8h] BYREF
  _BYTE v113[256]; // [rsp+360h] [rbp-198h] BYREF

  v98 = (PVOID **)a4;
  v97 = a3;
  LogonType = a2;
  v14 = a1;
  v70 = a1;
  v105 = a1;
  v74 = a5;
  Token = a6;
  Quotas = a7;
  v108[0] = a8;
  v101 = a9;
  v15 = a10;
  v69 = a10;
  v102 = a10;
  SubStatus = a11;
  v103 = a11;
  v99 = (__int64)a12;
  v71 = 0;
  AuthenticationPackage = *((_DWORD *)a4 + 1);
  v91 = (PVOID)*((_QWORD *)a4 + 2);
  v16 = *((_DWORD *)a4 + 2);
  AuthenticationInformationLength = v16;
  LocalGroups = 0LL;
  v84 = 0;
  v85 = 0;
  v90 = 0;
  v89 = 0;
  v79 = 0;
  v92 = 0LL;
  v68 = 0LL;
  memset(v111, 0, 28);
  v106 = 0LL;
  *a12 = 0;
  *a10 = 0;
  *a11 = 0;
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)a1 + 64LL), (RTL_SRWLOCK **)LocallyUniqueId);
  LsaHandle = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v14, &LsaHandle) >= 0 )
  {
    v17 = (char *)LsaHandle;
    if ( LsaHandle )
    {
      DestinationString[0] = 0LL;
      WLGetTSActivityId(DestinationString);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
      {
        v81 = a2;
        v78 = *(_DWORD *)(*((_QWORD *)v14 + 2) + 88LL);
        LsaHandle = (HANDLE)0x1000000;
        v94 = DestinationString;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v78,
          byte_1400CA5C3,
          (const GUID *)(v17 + 8),
          (const GUID *)DestinationString,
          (__int64 *)&v94,
          (__int64)&LsaHandle,
          (__int64)&v78,
          (__int64)&v81);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)LocallyUniqueId);
  WinlogonProvider::AuthenticateUser::AuthenticateUser((WinlogonProvider::AuthenticateUser *)v112);
  if ( (*(_BYTE *)a4 & 8) != 0 )
  {
    v72 = 1;
    v20 = WinlogonProvider::AuthenticateUser::Start<>((WinlogonProvider::AuthenticateUser *)v113);
    WinlogonProvider::AuthenticateUser::operator=((__int64)v112, (__int64)v20);
    WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v113);
  }
  else
  {
    v72 = 0;
  }
  if ( a2 == 2 || a2 == 7 || a2 == 10 || a2 == 11 || (v21 = 0, a2 == 13) )
  {
    v21 = 1;
  }
  if ( !v21 )
  {
    v78 = 0;
    goto LABEL_17;
  }
  if ( !(unsigned int)GetMaxDevicePasswordFailedAttempts(0LL, v18, v19) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Du, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
    v78 = 0;
    goto LABEL_17;
  }
  v78 = 1;
  v81 = 0;
  v27 = (char *)WLAlloc(0x88uLL);
  v28 = (CFveAutoPtr *)v27;
  v68 = (struct CFveAutoPtr *)v27;
  if ( !v27 )
  {
    v24 = 14;
    v71 = 14;
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    {
LABEL_211:
      v42 = LocalGroups;
      goto LABEL_212;
    }
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_210:
      v28 = v68;
      goto LABEL_211;
    }
    v30 = 26;
    v31 = 14;
LABEL_35:
    WPP_SF_d(*((_QWORD *)v29 + 2), v30, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v31);
    goto LABEL_36;
  }
  *(_QWORD *)v27 = 0LL;
  *((_QWORD *)v27 + 1) = 0LL;
  *((_DWORD *)v27 + 4) = 0;
  *((_QWORD *)v27 + 3) = 0LL;
  *((_QWORD *)v27 + 4) = 0LL;
  *(_QWORD *)(v27 + 108) = 0LL;
  *((_QWORD *)v27 + 15) = 0LL;
  *((_QWORD *)v27 + 16) = 0LL;
  memset_0(v27 + 40, 0, 0x44uLL);
  v92 = v28;
  v33 = CFveAutoPtr::Initialize(v28, v32, &v81);
  v34 = v33;
  v71 = v33;
  if ( v33 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        v33);
    }
    if ( !v81 )
    {
      WLEventWrite(&WLEvt_EASEncryptProv_Init_Error, v34);
    }
    v71 = 0;
  }
  v35 = EASTamperingDetected(v68, &v79);
  v24 = v35;
  v71 = v35;
  if ( v35 )
  {
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_36;
    }
    v30 = 28;
    v31 = v35;
    goto LABEL_35;
  }
  if ( v79 )
  {
    v24 = 5;
    v71 = 5;
    goto LABEL_36;
  }
LABEL_17:
  v79 = 0;
  v22 = 0;
  v93 = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)v70,
                                   AuthenticationPackage,
                                   &v79);
  v24 = IsKnownAuthenticationPackage;
  v71 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_23;
    }
    v26 = 29;
    goto LABEL_22;
  }
  if ( v79 )
  {
    if ( v16 < 4 )
    {
      v24 = 87;
      v71 = 87;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v37 = 30;
      goto LABEL_58;
    }
    v38 = (_LUID *)v91;
    v22 = *(_DWORD *)v91 == 513;
    v93 = v22;
  }
  else
  {
    v38 = (_LUID *)v91;
  }
  if ( !v79 || v22 )
  {
    goto LABEL_131;
  }
  if ( v16 < 4 )
  {
    v24 = 87;
    v71 = 87;
    v36 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_23;
    }
    v37 = 31;
    goto LABEL_58;
  }
  switch ( v38->LowPart )
  {
    case 2u:
    case 6u:
      goto LABEL_126;
    case 7u:
      if ( a2 != 7 )
      {
        v24 = 87;
        v71 = 87;
        v39 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v40 = 32;
        goto LABEL_81;
      }
      if ( v16 >= 0x40 )
      {
        v38[7] = *v74;
        break;
      }
      v24 = 87;
      v71 = 87;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v37 = 33;
LABEL_58:
      WPP_SF_d(*((_QWORD *)v36 + 2), v37, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v16);
      goto LABEL_23;
    case 8u:
      if ( a2 != 7 )
      {
        v24 = 87;
        v71 = 87;
        v39 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v40 = 34;
        goto LABEL_81;
      }
      if ( v16 >= 0x30 )
      {
        v38[5] = *v74;
        break;
      }
      v24 = 87;
      v71 = 87;
      v36 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v37 = 35;
      goto LABEL_58;
    case 0xAu:
      goto LABEL_99;
    case 0xBu:
      if ( a2 != 7 )
      {
        v24 = 87;
        v71 = 87;
        v39 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v40 = 38;
        goto LABEL_81;
      }
      if ( v16 < 0x28 )
      {
        v24 = 87;
        v71 = 87;
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v37 = 39;
        goto LABEL_58;
      }
      v38[4] = *v74;
LABEL_99:
      if ( (unsigned int)ValidateAndUnmarshalTicketLogonInfo(v38, v16) )
      {
        break;
      }
      v24 = 87;
      v71 = 87;
      v39 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v40 = 40;
      goto LABEL_81;
    case 0xDu:
LABEL_126:
      if ( a2 != 7 )
      {
        break;
      }
      v24 = 87;
      v71 = 87;
      v39 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v40 = 41;
LABEL_81:
      WPP_SF_(*((_QWORD *)v39 + 2), v40, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      goto LABEL_23;
    case 0xFu:
      if ( a2 != 7 )
      {
        v24 = 87;
        v71 = 87;
        v39 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v40 = 36;
        goto LABEL_81;
      }
      if ( v16 < 0x50 )
      {
        v24 = 87;
        v71 = 87;
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v37 = 37;
        goto LABEL_58;
      }
      v38[9] = *v74;
      break;
  }
LABEL_131:
  v41 = (_TOKEN_GROUPS *)WLAlloc(0x28uLL);
  v42 = v41;
  LocalGroups = v41;
  if ( v41 )
  {
    v41->GroupCount = 2;
    v41->Groups[0].Sid = v97;
    v41->Groups[0].Attributes = -1073741817;
    *(_QWORD *)&v41[1].GroupCount = g_pSidLocal;
    LODWORD(v41[1].Groups[0].Sid) = 7;
    v43 = (ULONG *)&v106;
    v104 = &v106;
    v44 = 16;
    v95 = 16;
    *(_QWORD *)&v106 = 0x100007F00000002LL;
    SessionId = NtCurrentPeb()->SessionId;
    if ( RtlGetActiveConsoleId() != SessionId
      && *(_DWORD *)(*((_QWORD *)v70 + 2) + 148LL) != 3
      && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
       || *(_DWORD *)(*((_QWORD *)v70 + 2) + 148LL) != 4) )
    {
      LODWORD(v94) = 0;
      InformationW = 0;
      memset(DestinationString, 0, sizeof(DestinationString));
      if ( IsWinStationConnectAndLockDesktopPresent() )
      {
        LODWORD(AuthenticationInformation) = 32;
        InformationW = (unsigned __int8)WinStationQueryInformationW(
                                          0LL,
                                          0xFFFFFFFFLL,
                                          29LL,
                                          (__int64)DestinationString,
                                          (__int64)AuthenticationInformation,
                                          (__int64)&v94);
      }
      BYTE4(v106) = 0;
      BYTE7(v106) = 0;
      if ( InformationW )
      {
        if ( DestinationString[0].Length == 2 )
        {
          LOWORD(v106) = 2;
          WORD1(v106) = *(&DestinationString[0].MaximumLength + 1);
          DWORD1(v106) = DestinationString[0].Buffer;
        }
        else if ( DestinationString[0].Length == 23 )
        {
          LOWORD(v111[0]) = 23;
          DWORD1(v111[0]) = DestinationString[0].Buffer;
          WORD1(v111[0]) = *(&DestinationString[0].MaximumLength + 1);
          DWORD2(v111[1]) = HIDWORD(DestinationString[1].Buffer);
          *(_STRING *)((char *)v111 + 8) = *(_STRING *)((char *)&DestinationString[0].Buffer + 4);
          v43 = (ULONG *)v111;
          v104 = v111;
          v44 = 28;
          v95 = 28;
        }
      }
    }
    LsaHandle = 0LL;
    DestinationString[0] = 0LL;
    v47 = 0;
    v83 = 0;
    *(_OWORD *)&LocallyUniqueId[0].LowPart = 0LL;
    IsKnownAuthenticationPackage = CGlobalStore::GetLsaHandle(*(CGlobalStore **)v70, &LsaHandle);
    v24 = IsKnownAuthenticationPackage;
    v71 = IsKnownAuthenticationPackage;
    if ( IsKnownAuthenticationPackage )
    {
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_23;
      }
      v26 = 43;
    }
    else
    {
      StringCchCopyA((char *)LocallyUniqueId, 8uLL, "User32  ");
      v48 = NtAllocateLocallyUniqueId(&LocallyUniqueId[1]);
      IsKnownAuthenticationPackage = RtlNtStatusToDosError(v48);
      v24 = IsKnownAuthenticationPackage;
      v71 = IsKnownAuthenticationPackage;
      if ( !IsKnownAuthenticationPackage )
      {
        if ( (unsigned int)LogonType <= RemoteInteractive )
        {
          v49 = 1156;
          if ( _bittest(&v49, LogonType) )
          {
            v47 = 128;
            v83 = 128;
          }
        }
        if ( (*(_BYTE *)v98 & 1) != 0 )
        {
          v47 |= 0x100u;
          v83 = v47;
        }
        if ( (*(_BYTE *)v98 & 2) != 0 )
        {
          v47 |= 0x2000u;
          v83 = v47;
        }
        RtlInitString(DestinationString, "Winlogon");
        if ( IsUMgrLaunchShellInfrastructureHostPresent() && IsUserManagerServiceAvailable() )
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
          RecordBlackboxInfo(L"UMgrLogonUser", 1, v70);
          LODWORD(LogonId) = v44;
          ProfileBufferLength = v43;
          LODWORD(ProfileBuffer) = *(_DWORD *)(*(_QWORD *)v70 + 100LL);
          LODWORD(SourceContext) = v47;
          v50 = AuthenticationInformationLength;
          LODWORD(AuthenticationInformation) = AuthenticationInformationLength;
          v51 = v91;
          v52 = UMgrLogonUser(
                  (__int64)DestinationString,
                  (unsigned int)LogonType,
                  AuthenticationPackage,
                  (__int64)v91,
                  (__int64)AuthenticationInformation,
                  (__int64)LocalGroups,
                  (__int64)LocallyUniqueId,
                  (__int64)SourceContext,
                  (__int64)ProfileBuffer,
                  (__int64)ProfileBufferLength,
                  (__int64)LogonId,
                  (__int64)v108[0],
                  (__int64)v101,
                  (__int64)v74,
                  (__int64)Token,
                  (__int64)Quotas,
                  (__int64)v69,
                  (__int64)SubStatus);
          RecordBlackboxInfo(L"UMgrLogonUser", 0, v70);
          if ( v52 < 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgs((__int64)"usermgr.dll", v52, *v69);
            v24 = (unsigned __int16)v52;
            if ( (v52 & 0x1FFF0000) != 0x70000 )
            {
              v24 = v52;
            }
            v71 = v24;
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
            LODWORD(AuthenticationInformationa) = *SubStatus;
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Fu,
              (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
              *v69,
              AuthenticationInformationa);
          }
        }
        else
        {
          SeciAllocateAndSetIPAddress((__int64)v43, v44, (__int64)&v84);
          SeciAllocateAndSetCallFlags(v47, (__int64)&v85);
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
          v51 = v91;
          v54 = LsaLogonUser(
                  LsaHandle,
                  DestinationString,
                  LogonType,
                  AuthenticationPackage,
                  v91,
                  AuthenticationInformationLength,
                  LocalGroups,
                  (PTOKEN_SOURCE)LocallyUniqueId,
                  v108[0],
                  v101,
                  v74,
                  Token,
                  Quotas,
                  SubStatus);
          *v69 = v54;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            LODWORD(AuthenticationInformationb) = *v53;
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x31u,
              (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
              v54,
              AuthenticationInformationb);
          }
          *(_DWORD *)v99 = 1;
        }
        v14 = v70;
        wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v70 + 64LL), &v97);
        v108[0] = 0LL;
        if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v70, v108) >= 0 )
        {
          v55 = v108[0];
          if ( v108[0] )
          {
            *(_OWORD *)v108 = 0LL;
            WLGetTSActivityId(v108);
            if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
            {
              LogonType = *SubStatus;
              v73[0] = *v69 >= 0;
              AuthenticationPackage = *(_DWORD *)(*((_QWORD *)v70 + 2) + 88LL);
              v99 = 0x1000000LL;
              v98 = v108;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                AuthenticationPackage,
                byte_1400CA159,
                (const GUID *)(v55 + 1),
                (const GUID *)v108,
                (__int64 *)&v98,
                (__int64)&v99,
                (__int64)&AuthenticationPackage,
                (__int64)v73,
                (__int64)&LogonType);
            }
          }
          v14 = v70;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v97);
        if ( *v69 >= 0 && (int)(*SubStatus + 0x80000000) >= 0 && *SubStatus != STATUS_INSUFFICIENT_LOGON_INFO )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        AuthenticationInformationLength = 0;
        if ( v78 )
        {
          if ( !(unsigned int)CGlobalStore::GetNegotiatePackage(*(CGlobalStore **)v14, &v90)
            && !(unsigned int)CGlobalStore::GetMsv10Package(*(CGlobalStore **)v14, &v89) )
          {
            v56 = EASApplyLogonPolicy(
                    LsaHandle,
                    v90,
                    v89,
                    v51,
                    v50,
                    *v69,
                    v92,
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
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_23:
        v14 = v70;
LABEL_36:
        v15 = v69;
        goto LABEL_210;
      }
      v26 = 44;
    }
LABEL_22:
    WPP_SF_d(
      *((_QWORD *)v25 + 2),
      v26,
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
  v24 = 14;
  v71 = 14;
  v14 = v70;
  v28 = v68;
  v15 = v69;
LABEL_212:
  if ( v24 )
  {
    *v15 = -1073741715;
    v57 = SubStatus;
    *SubStatus = STATUS_INTERNAL_ERROR;
  }
  else
  {
    if ( *v15 < 0 )
    {
      v24 = RtlNtStatusToDosError(*v15);
    }
    v57 = SubStatus;
  }
  if ( v42 )
  {
    UHHeapFree((void **)&LocalGroups);
  }
  if ( v92 )
  {
    CFveAutoPtr::Free(v92);
  }
  if ( v28 )
  {
    UHHeapFree((void **)&v68);
  }
  if ( v84 || v85 )
  {
    SeciFreeCallContext();
  }
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v14 + 64LL), (RTL_SRWLOCK **)&Token);
  v74 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v14, &v74) >= 0 )
  {
    v58 = v74;
    if ( v74 )
    {
      v109 = 0LL;
      WLGetTSActivityId(&v109);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
      {
        v86 = v24;
        v87 = *(_DWORD *)(*((_QWORD *)v14 + 2) + 88LL);
        v96 = 0x1000000LL;
        LsaHandle = &v109;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v87,
          byte_1400CA0FE,
          (const GUID *)&v58[1],
          &v109,
          (__int64 *)&LsaHandle,
          (__int64)&v96,
          (__int64)&v87,
          (__int64)&v86);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&Token);
  if ( v72 )
  {
    WinlogonProvider::AuthenticateUser::Stop((WinlogonProvider::AuthenticateUser *)v112, *v15, *v57);
  }
  WinlogonProvider::AuthenticateUser::~AuthenticateUser((WinlogonProvider::AuthenticateUser *)v112);
  return v24;
}
