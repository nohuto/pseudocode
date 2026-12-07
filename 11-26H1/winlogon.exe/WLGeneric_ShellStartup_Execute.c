/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U4@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@665@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wil@@QEAA_NXZ
 *     ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?IsComposableSession@CSession@@QEAAHXZ
 *     ?IsShellRequiredInSession@CSession@@QEAAHXZ
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?TSJobCallback@@YAXPEAXE@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsWinLogonExtPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     UHHeapFree
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_SD
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r12
  unsigned __int16 *v3; // rdi
  __int64 v4; // rcx
  char v5; // bl
  CSession *v6; // rcx
  unsigned int started; // ebx
  CMachine *v8; // rcx
  _DWORD *v9; // rdx
  int v10; // eax
  bool v11; // di
  int v12; // ecx
  bool v13; // si
  char v14; // al
  __int64 v15; // rbx
  __int64 v16; // rcx
  const unsigned __int16 *v17; // rdx
  CGlobalStore *v18; // rcx
  int IsFirstToSetEvent; // eax
  __int64 v20; // rax
  bool v21; // bl
  __int64 v22; // r8
  char *v23; // rdi
  CMachine *v24; // rax
  CMachine *v25; // rcx
  HANDLE hProcess; // rcx
  HANDLE *v27; // r14
  HANDLE CurrentProcess; // rdi
  void *v29; // rbx
  HANDLE v30; // rax
  DWORD LastError; // eax
  CMachine *v32; // rcx
  unsigned __int16 v33; // dx
  int v34; // r9d
  PTP_TIMER **v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // r8
  wchar_t *v38; // rdi
  __int64 v39; // rcx
  int v40; // eax
  int v41; // ecx
  void *ExplicitScope; // [rsp+50h] [rbp-C38h]
  void *ExplicitScopea; // [rsp+50h] [rbp-C38h]
  char v45; // [rsp+90h] [rbp-BF8h]
  char v46; // [rsp+91h] [rbp-BF7h]
  wchar_t *String; // [rsp+98h] [rbp-BF0h] BYREF
  char v48; // [rsp+A0h] [rbp-BE8h]
  int v49; // [rsp+A4h] [rbp-BE4h]
  char Buffer; // [rsp+A8h] [rbp-BE0h] BYREF
  char v51; // [rsp+A9h] [rbp-BDFh]
  char v52; // [rsp+AAh] [rbp-BDEh]
  char v53; // [rsp+ABh] [rbp-BDDh]
  char v54; // [rsp+ACh] [rbp-BDCh]
  bool v55; // [rsp+ADh] [rbp-BDBh] BYREF
  bool v56; // [rsp+AEh] [rbp-BDAh] BYREF
  char v57; // [rsp+AFh] [rbp-BD9h] BYREF
  PTP_TIMER **v58; // [rsp+B0h] [rbp-BD8h] BYREF
  int v59; // [rsp+B8h] [rbp-BD0h] BYREF
  char v60; // [rsp+BCh] [rbp-BCCh]
  unsigned int v61; // [rsp+C0h] [rbp-BC8h] BYREF
  unsigned int v62; // [rsp+C4h] [rbp-BC4h] BYREF
  int v63; // [rsp+C8h] [rbp-BC0h] BYREF
  struct _WINLOGON_JOB *v64; // [rsp+D0h] [rbp-BB8h] BYREF
  int v65; // [rsp+D8h] [rbp-BB0h] BYREF
  int v66; // [rsp+DCh] [rbp-BACh] BYREF
  __int64 v67; // [rsp+E0h] [rbp-BA8h] BYREF
  _PROCESS_INFORMATION hObject; // [rsp+E8h] [rbp-BA0h] BYREF
  __int64 v69; // [rsp+100h] [rbp-B88h] BYREF
  struct _StateMachineCallContext *v70; // [rsp+108h] [rbp-B80h]
  wchar_t *Context; // [rsp+110h] [rbp-B78h] BYREF
  char *v72; // [rsp+118h] [rbp-B70h]
  __int64 v73; // [rsp+120h] [rbp-B68h] BYREF
  __int64 v74[3]; // [rsp+128h] [rbp-B60h] BYREF
  _STARTUPINFOW v75; // [rsp+140h] [rbp-B48h] BYREF
  GUID v76; // [rsp+1B0h] [rbp-AD8h] BYREF
  __int64 v77; // [rsp+1C0h] [rbp-AC8h]
  GUID v78; // [rsp+1C8h] [rbp-AC0h] BYREF
  _BYTE v79[754]; // [rsp+1E0h] [rbp-AA8h] BYREF
  _WORD v80[943]; // [rsp+4D2h] [rbp-7B6h] BYREF

  v70 = a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD8u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v74[1] = v2;
  v49 = 87;
  memset_0(&v75, 0, sizeof(v75));
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v64 = 0LL;
  v52 = 0;
  v51 = 0;
  v45 = 0;
  v48 = 0;
  if ( !(unsigned __int8)WinStationReportLoggedOnCompleted(v4)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD9u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v5 = 0;
  v54 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
    && CSession::IsComposableSession(*(CSession **)(v2 + 16)) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDAu,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL));
    }
    v5 = 1;
    v54 = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned int)QueryRemoteSessionInitialApplication() == 1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDBu,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL));
        }
        WLGeneric_DelayedSwitchDesktop_Enter(a1);
LABEL_23:
        started = 0;
LABEL_24:
        v49 = started;
        goto LABEL_155;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDCu,
          (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
          *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL));
      }
    }
  }
  if ( !CSession::IsShellRequiredInSession(v6) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDDu,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL));
    }
    goto LABEL_23;
  }
  if ( CMachine::IsSiHostIntegrationEnabled(v8) && !v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDEu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v2 + 16) + 352LL), *(_DWORD *)(*(_QWORD *)(v2 + 16) + 360LL));
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDFu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
    v45 = 1;
    v53 = 1;
  }
  v9 = *(_DWORD **)(v2 + 16);
  v10 = v9[52];
  v11 = v10 != 0;
  v12 = v9[96];
  v13 = v12 != 0;
  if ( v10 || (v14 = 1, !v12) )
  {
    v14 = 0;
  }
  Buffer = v14;
  v63 = v9[22];
  v59 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &v63);
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v2 + 64LL), (RTL_SRWLOCK **)&v58);
  v69 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v2, &v69) >= 0 )
  {
    v15 = v69;
    if ( v69 )
    {
      v76 = 0LL;
      WLGetTSActivityId(&v76);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
      {
        v66 = v63;
        v55 = v13;
        v56 = v11;
        v57 = Buffer;
        v65 = v59;
        v73 = 0x1000000LL;
        v74[0] = (__int64)&v76;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v16,
          byte_1400C9630,
          (const GUID *)(v15 + 8),
          &v76,
          v74,
          (__int64)&v73,
          (__int64)&v65,
          (__int64)&v57,
          (__int64)&v56,
          (__int64)&v55,
          (__int64)&v66);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v58);
  v48 = 1;
  g_fShellStartupReached = 1;
  v49 = CGlobalStore::RegAllocAndQueryWinlogonSZ(v18, v17, &String);
  v3 = String;
  if ( v49 || !*String )
  {
    if ( String )
    {
      UHHeapFree((void **)&String);
    }
    v3 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v3;
    if ( !v3 )
    {
      started = 14;
      goto LABEL_24;
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE0u,
      (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
      (const char *)v3);
  }
  WLEventWrite(&WLEvt_ExecuteShellCommandList_Start, v3);
  v59 = 0;
  IsFirstToSetEvent = _IsFirstToSetEvent(L"Global\\WinLogon_FirstShellLaunch", &v59);
  v49 = IsFirstToSetEvent;
  if ( IsFirstToSetEvent )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE1u,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        IsFirstToSetEvent);
    }
    v49 = 0;
  }
  if ( v59 && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
  }
  GetSystemTimeAsFileTime((LPFILETIME)(*(_QWORD *)(v2 + 16) + 64LL));
  v20 = *(_QWORD *)(v2 + 16);
  v21 = *(_DWORD *)(v20 + 148) == 1;
  v46 = v21;
  if ( *(_DWORD *)(v20 + 148) != 1 )
  {
    memset_0(v79, 0, 0xA68uLL);
    LODWORD(v58) = 0;
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      LODWORD(ExplicitScope) = 2664;
      if ( (unsigned __int8)WinStationQueryInformationW(
                              0LL,
                              0xFFFFFFFFLL,
                              1LL,
                              (__int64)v79,
                              (__int64)ExplicitScope,
                              (__int64)&v58) )
      {
        if ( v80[0] )
        {
          v22 = -1LL;
          do
          {
            ++v22;
          }
          while ( v80[v22] );
          if ( (unsigned int)_o__wcsnicmp((__int64)L"rdpinit.exe", (__int64)v80, v22) )
          {
            v21 = 1;
            v46 = 1;
          }
          else
          {
            v51 = 1;
          }
        }
      }
    }
  }
  v75.cb = 104;
  v75.dwFlags = 1;
  v75.wShowWindow = 2;
  v75.lpDesktop = L"Winsta0\\Default";
  if ( !IsWinLogonExtPresent() && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) )
  {
    v75.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v70);
  }
  Context = 0LL;
  v23 = (char *)wcstok(v3, L",", &Context);
  v72 = v23;
  v58 = (PTP_TIMER **)(v2 + 32);
  while ( 1 )
  {
    if ( !v23 )
    {
      if ( v45 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL, 0LL);
        v35 = (PTP_TIMER **)(v2 + 32);
      }
      else
      {
        v35 = v58;
      }
      WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
      CUser::StartDeferredPostAuthenticationWork(*v35, v36, v37);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE9u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      }
      started = 0;
      goto LABEL_124;
    }
    while ( (unsigned int)_o_iswspace(*(unsigned __int16 *)v23) )
    {
      v23 += 2;
      v72 = v23;
    }
    v58 = (PTP_TIMER **)(v2 + 32);
    started = CUser::CreateProcessW(*(CUser **)(v2 + 32), 0LL, v23, v21 ? 4 : 0, &v75, &hObject, 1);
    v49 = started;
    if ( started )
    {
      break;
    }
LABEL_101:
    v21 = v46;
    if ( v46 )
    {
      started = StartProcessInJob(&hObject, 0, (_LUID **)&v64);
      v49 = started;
      if ( started )
      {
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0 )
        {
          goto LABEL_154;
        }
        if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xE6u,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            started);
          goto LABEL_154;
        }
LABEL_131:
        v3 = String;
        goto LABEL_155;
      }
      hProcess = hObject.hProcess;
      if ( hObject.hProcess )
      {
        if ( v45 )
        {
          SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, (const BYTE *)v23, (__int64)hObject.hProcess);
          v45 = 0;
          v53 = 0;
          hProcess = hObject.hProcess;
        }
        CloseHandle(hProcess);
      }
      if ( hObject.hThread )
      {
        CloseHandle(hObject.hThread);
      }
      if ( !v52 )
      {
        v52 = 1;
        v60 = 1;
        v27 = (HANDLE *)WLAlloc(0x28uLL);
        *(_QWORD *)&v76.Data1 = v27;
        if ( !v27 )
        {
          started = 14;
LABEL_124:
          v49 = started;
          goto LABEL_154;
        }
        CurrentProcess = GetCurrentProcess();
        v29 = (void *)*((_QWORD *)v64 + 4);
        v30 = GetCurrentProcess();
        if ( !DuplicateHandle(v30, v29, CurrentProcess, v27 + 2, 0, 0, 2u) )
        {
          LastError = GetLastError();
          started = LastError;
          v49 = LastError;
          v32 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_131;
          }
          v33 = 231;
          v34 = LastError;
          goto LABEL_130;
        }
        *v27 = (HANDLE)*((_QWORD *)v64 + 3);
        v27[3] = *(HANDLE *)v70;
        v27[1] = 0LL;
        v27[4] = (HANDLE)v2;
        TSJobCallback(v27, 1);
        if ( !v27[1] )
        {
          started = 1610;
          v49 = 1610;
          UHHeapFree((void **)&v76);
          v32 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_131;
          }
          v33 = 232;
          v34 = 1610;
LABEL_130:
          WPP_SF_d(*((_QWORD *)v32 + 2), v33, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v34);
          goto LABEL_131;
        }
      }
      v21 = v46;
    }
    else
    {
      if ( v45 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, (const BYTE *)v23, (__int64)hObject.hProcess);
        v45 = 0;
        v53 = 0;
      }
      if ( hObject.hProcess )
      {
        CloseHandle(hObject.hProcess);
      }
      if ( hObject.hThread )
      {
        CloseHandle(hObject.hThread);
      }
    }
    v23 = (char *)wcstok(0LL, L",", &Context);
    v72 = v23;
  }
  if ( !((unsigned __int8)v51 | (unsigned __int8)v46) && (*((_DWORD *)*v58 + 38) || GetLastError() == 2) )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(ExplicitScopea) = started;
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE4u,
          (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
          v23,
          ExplicitScopea);
        v24 = WPP_GLOBAL_Control;
      }
      if ( v24 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v24 + 7) & 0x1000) != 0 && *((_BYTE *)v24 + 25) >= 2u )
      {
        LODWORD(ExplicitScopea) = GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE5u,
          (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
          v23,
          ExplicitScopea);
      }
    }
    v49 = 0;
    goto LABEL_101;
  }
  v25 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(ExplicitScopea) = GetLastError();
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE2u,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        v23,
        ExplicitScopea);
      v25 = WPP_GLOBAL_Control;
    }
    if ( v25 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v25 + 7) & 0x1000) != 0 && *((_BYTE *)v25 + 25) >= 2u )
    {
      LODWORD(ExplicitScopea) = started;
      WPP_SF_SD(
        *((_QWORD *)v25 + 2),
        0xE3u,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        v23,
        ExplicitScopea);
    }
  }
LABEL_154:
  v3 = String;
LABEL_155:
  if ( v3 )
  {
    UHHeapFree((void **)&String);
  }
  if ( v48 )
  {
    wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v2 + 64LL), (RTL_SRWLOCK **)&v58);
    String = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v2, &String) >= 0 )
    {
      v38 = String;
      if ( String )
      {
        v78 = 0LL;
        WLGetTSActivityId(&v78);
        if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
        {
          v61 = started;
          v62 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
          v67 = 0x1000000LL;
          String = (wchar_t *)&v78;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v62,
            byte_1400C95D7,
            (const GUID *)(v38 + 4),
            &v78,
            (__int64 *)&String,
            (__int64)&v67,
            (__int64)&v62,
            (__int64)&v61);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v58);
  }
  if ( started )
  {
    if ( v64 )
    {
      TerminateJob(v64, 0x42Bu);
      DeletepJob(&v64, 0);
    }
    return (unsigned int)WlStateMachineSetSignal(1u, 0LL);
  }
  else
  {
    v39 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(v39 + 384) )
    {
      v76 = 0LL;
      v77 = 0LL;
      v40 = 6;
      *(_DWORD *)v76.Data4 = 6;
      v41 = *(_DWORD *)(v39 + 400);
      if ( v41 == 2 )
      {
        *(_DWORD *)v76.Data4 = 7;
      }
      else
      {
        if ( v41 == 4 )
        {
          v40 = 9;
        }
        *(_DWORD *)v76.Data4 = v40;
      }
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v76);
    }
    else
    {
      started = WlStateMachineSetSignal(0, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEAu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      }
      CUser::StartUserPresencePolling(*(RTL_SRWLOCK **)(v2 + 32), 0);
      NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
  }
  return started;
}
