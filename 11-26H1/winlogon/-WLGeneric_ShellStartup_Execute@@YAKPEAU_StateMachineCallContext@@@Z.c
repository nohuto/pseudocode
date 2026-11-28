/*
 * XREFs of ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x14000224C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U4@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@665@Z @ 0x14000255C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_14000255C.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140004BA0 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400085E8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14000D7B8 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140028728 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x14002EA80 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003056C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140030898 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140030CEC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037090 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1400392C8 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003B984 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ?IsShellRequiredInSession@CSession@@QEAAHXZ @ 0x14003C7D4 (-IsShellRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003D660 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040430 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z @ 0x140044ABC (-_IsFirstToSetEvent@@YAKPEBGAEAH@Z.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsWinLogonExtPresent @ 0x140057704 (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14006472C (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     WPP_SF_SD @ 0x140065424 (WPP_SF_SD.c)
 *     ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ @ 0x14007286C (-QueryRemoteSessionInitialApplication@@YA-AW4_INITIAL_APP_QUERY_RESULT@@XZ.c)
 *     ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140073948 (-SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z.c)
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x1400743F0 (-TSJobCallback@@YAXPEAXE@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076430 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@details@wil@@QEAA_NXZ @ 0x14007D824 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtilitySessionLsmIntegration@@@de.c)
 *     ?IsComposableSession@CSession@@QEAAHXZ @ 0x140087738 (-IsComposableSession@CSession@@QEAAHXZ.c)
 */

__int64 __fastcall WLGeneric_ShellStartup_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r12
  wchar_t *v3; // rdi
  char v4; // bl
  CSession *v5; // rcx
  unsigned int started; // ebx
  CMachine *v7; // rcx
  _DWORD *v8; // rdx
  int v9; // eax
  bool v10; // di
  int v11; // ecx
  bool v12; // si
  char v13; // al
  int v14; // ebx
  __int64 v15; // rcx
  const unsigned __int16 *v16; // rdx
  CGlobalStore *v17; // rcx
  int IsFirstToSetEvent; // eax
  __int64 v19; // rax
  bool v20; // bl
  __int64 v21; // r8
  WCHAR *v22; // rdi
  CMachine *v23; // rax
  CMachine *v24; // rcx
  HANDLE hProcess; // rcx
  HANDLE *v26; // r14
  HANDLE CurrentProcess; // rdi
  void *v28; // rbx
  HANDLE v29; // rax
  DWORD LastError; // eax
  CMachine *v31; // rcx
  unsigned __int16 v32; // dx
  int v33; // r9d
  PTP_TIMER **v34; // rbx
  int v35; // edi
  __int64 v36; // rcx
  int v37; // eax
  int v38; // ecx
  char v40; // [rsp+90h] [rbp-BF8h]
  char v41; // [rsp+91h] [rbp-BF7h]
  wchar_t *String; // [rsp+98h] [rbp-BF0h] BYREF
  char v43; // [rsp+A0h] [rbp-BE8h]
  int v44; // [rsp+A4h] [rbp-BE4h]
  char Buffer; // [rsp+A8h] [rbp-BE0h] BYREF
  char v46; // [rsp+A9h] [rbp-BDFh]
  char v47; // [rsp+AAh] [rbp-BDEh]
  char v48; // [rsp+ABh] [rbp-BDDh]
  char v49; // [rsp+ACh] [rbp-BDCh]
  bool v50; // [rsp+ADh] [rbp-BDBh] BYREF
  bool v51; // [rsp+AEh] [rbp-BDAh] BYREF
  char v52; // [rsp+AFh] [rbp-BD9h] BYREF
  PTP_TIMER **v53; // [rsp+B0h] [rbp-BD8h] BYREF
  int v54; // [rsp+B8h] [rbp-BD0h] BYREF
  char v55; // [rsp+BCh] [rbp-BCCh]
  unsigned int v56; // [rsp+C0h] [rbp-BC8h] BYREF
  unsigned int v57; // [rsp+C4h] [rbp-BC4h] BYREF
  int ExplicitScope; // [rsp+C8h] [rbp-BC0h] BYREF
  struct _WINLOGON_JOB *v59; // [rsp+D0h] [rbp-BB8h] BYREF
  int v60; // [rsp+D8h] [rbp-BB0h] BYREF
  int v61; // [rsp+DCh] [rbp-BACh] BYREF
  __int64 v62; // [rsp+E0h] [rbp-BA8h] BYREF
  _PROCESS_INFORMATION hObject; // [rsp+E8h] [rbp-BA0h] BYREF
  __int64 v64; // [rsp+100h] [rbp-B88h] BYREF
  struct _StateMachineCallContext *v65; // [rsp+108h] [rbp-B80h]
  wchar_t *Context; // [rsp+110h] [rbp-B78h] BYREF
  WCHAR *v67; // [rsp+118h] [rbp-B70h]
  __int64 v68; // [rsp+120h] [rbp-B68h] BYREF
  __int64 v69[3]; // [rsp+128h] [rbp-B60h] BYREF
  _STARTUPINFOW v70; // [rsp+140h] [rbp-B48h] BYREF
  __int128 v71; // [rsp+1B0h] [rbp-AD8h] BYREF
  __int64 v72; // [rsp+1C0h] [rbp-AC8h]
  __int128 v73; // [rsp+1C8h] [rbp-AC0h] BYREF
  _BYTE v74[754]; // [rsp+1E0h] [rbp-AA8h] BYREF
  _WORD v75[943]; // [rsp+4D2h] [rbp-7B6h] BYREF

  v65 = a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD8u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v69[1] = v2;
  v44 = 87;
  memset_0(&v70, 0, sizeof(v70));
  memset(&hObject, 0, sizeof(hObject));
  v3 = 0LL;
  String = 0LL;
  v59 = 0LL;
  v47 = 0;
  v46 = 0;
  v40 = 0;
  v43 = 0;
  if ( !(unsigned __int8)WinStationReportLoggedOnCompleted()
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD9u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v4 = 0;
  v49 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
    && (unsigned int)CSession::IsComposableSession(*(CSession **)(v2 + 16)) )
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
    v4 = 1;
    v49 = 1;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtilitySessionLsmIntegration>::GetImpl'::`2'::impl) )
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
        v44 = started;
        goto LABEL_155;
      }
      v5 = WPP_GLOBAL_Control;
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
  if ( !CSession::IsShellRequiredInSession(v5) )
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
  if ( CMachine::IsSiHostIntegrationEnabled(v7) && !v4 )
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
    v40 = 1;
    v48 = 1;
  }
  v8 = *(_DWORD **)(v2 + 16);
  v9 = v8[52];
  v10 = v9 != 0;
  v11 = v8[96];
  v12 = v11 != 0;
  if ( v9 || (v13 = 1, !v11) )
    v13 = 0;
  Buffer = v13;
  ExplicitScope = v8[22];
  v54 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, &ExplicitScope);
  wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v2 + 64LL), (RTL_SRWLOCK **)&v53);
  v64 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v2, &v64) >= 0 )
  {
    v14 = v64;
    if ( v64 )
    {
      v71 = 0LL;
      WLGetTSActivityId(&v71);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
      {
        v61 = ExplicitScope;
        v50 = v12;
        v51 = v10;
        v52 = Buffer;
        v60 = v54;
        v68 = 0x1000000LL;
        v69[0] = (__int64)&v71;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v15,
          (int)&unk_1400C9630,
          v14 + 8,
          (int)&v71,
          v69,
          (__int64)&v68,
          (__int64)&v60,
          (__int64)&v52,
          (__int64)&v51,
          (__int64)&v50,
          (__int64)&v61);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v53);
  v43 = 1;
  g_fShellStartupReached = 1;
  v44 = CGlobalStore::RegAllocAndQueryWinlogonSZ(v17, v16, &String);
  v3 = String;
  if ( v44 || !*String )
  {
    if ( String )
      UHHeapFree((void **)&String);
    v3 = (wchar_t *)AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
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
  v54 = 0;
  IsFirstToSetEvent = _IsFirstToSetEvent(L"Global\\WinLogon_FirstShellLaunch", &v54);
  v44 = IsFirstToSetEvent;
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
    v44 = 0;
  }
  if ( v54 && (g_Diagnostics_Status & 4) == 0 )
  {
    WLEventWrite(&WLDiagEvt_UserShellLaunch_Info);
    g_Diagnostics_Status |= 4u;
  }
  GetSystemTimeAsFileTime((LPFILETIME)(*(_QWORD *)(v2 + 16) + 64LL));
  v19 = *(_QWORD *)(v2 + 16);
  v20 = *(_DWORD *)(v19 + 148) == 1;
  v41 = v20;
  if ( *(_DWORD *)(v19 + 148) != 1 )
  {
    memset_0(v74, 0, 0xA68uLL);
    LODWORD(v53) = 0;
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 1LL, v74, 2664, &v53) && v75[0] )
      {
        v21 = -1LL;
        do
          ++v21;
        while ( v75[v21] );
        if ( (unsigned int)_o__wcsnicmp(L"rdpinit.exe", v75, v21) )
        {
          v20 = 1;
          v41 = 1;
        }
        else
        {
          v46 = 1;
        }
      }
    }
  }
  v70.cb = 104;
  v70.dwFlags = 1;
  v70.wShowWindow = 2;
  v70.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  if ( !IsWinLogonExtPresent() && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) )
  {
    v70.wShowWindow = 1;
    WLGeneric_DelayedSwitchDesktop_Enter(v65);
  }
  Context = 0LL;
  v22 = (WCHAR *)wcstok(v3, L",", &Context);
  v67 = v22;
  v53 = (PTP_TIMER **)(v2 + 32);
  while ( 1 )
  {
    if ( !v22 )
    {
      if ( v40 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, 0LL, 0LL);
        v34 = (PTP_TIMER **)(v2 + 32);
      }
      else
      {
        v34 = v53;
      }
      WLEventWrite(&WLEvt_ExecuteShellCommandList_Stop);
      CUser::StartDeferredPostAuthenticationWork(*v34);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE9u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      }
      started = 0;
      goto LABEL_124;
    }
    while ( (unsigned int)_o_iswspace((unsigned __int16)*v22) )
      v67 = ++v22;
    v53 = (PTP_TIMER **)(v2 + 32);
    started = CUser::CreateProcessW(*(CUser **)(v2 + 32), 0LL, v22, v20 ? 4 : 0, &v70, &hObject, 1);
    v44 = started;
    if ( started )
      break;
LABEL_101:
    v20 = v41;
    if ( v41 )
    {
      started = StartProcessInJob(&hObject, 0, (_LUID **)&v59);
      v44 = started;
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
        if ( v40 )
        {
          SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, (const BYTE *)v22, hObject.hProcess);
          v40 = 0;
          v48 = 0;
          hProcess = hObject.hProcess;
        }
        CloseHandle(hProcess);
      }
      if ( hObject.hThread )
        CloseHandle(hObject.hThread);
      if ( !v47 )
      {
        v47 = 1;
        v55 = 1;
        v26 = (HANDLE *)WLAlloc(0x28uLL);
        *(_QWORD *)&v71 = v26;
        if ( !v26 )
        {
          started = 14;
LABEL_124:
          v44 = started;
          goto LABEL_154;
        }
        CurrentProcess = GetCurrentProcess();
        v28 = (void *)*((_QWORD *)v59 + 4);
        v29 = GetCurrentProcess();
        if ( !DuplicateHandle(v29, v28, CurrentProcess, v26 + 2, 0, 0, 2u) )
        {
          LastError = GetLastError();
          started = LastError;
          v44 = LastError;
          v31 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_131;
          }
          v32 = 231;
          v33 = LastError;
          goto LABEL_130;
        }
        *v26 = (HANDLE)*((_QWORD *)v59 + 3);
        v26[3] = *(HANDLE *)v65;
        v26[1] = 0LL;
        v26[4] = (HANDLE)v2;
        TSJobCallback(v26, 1);
        if ( !v26[1] )
        {
          started = 1610;
          v44 = 1610;
          UHHeapFree((void **)&v71);
          v31 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_131;
          }
          v32 = 232;
          v33 = 1610;
LABEL_130:
          WPP_SF_d(*((_QWORD *)v31 + 2), v32, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v33);
          goto LABEL_131;
        }
      }
      v20 = v41;
    }
    else
    {
      if ( v40 )
      {
        SetShellInformation((struct _WLSM_GLOBAL_CONTEXT *)v2, (const BYTE *)v22, hObject.hProcess);
        v40 = 0;
        v48 = 0;
      }
      if ( hObject.hProcess )
        CloseHandle(hObject.hProcess);
      if ( hObject.hThread )
        CloseHandle(hObject.hThread);
    }
    v22 = (WCHAR *)wcstok(0LL, L",", &Context);
    v67 = v22;
  }
  if ( !((unsigned __int8)v46 | (unsigned __int8)v41) && (*((_DWORD *)*v53 + 38) || GetLastError() == 2) )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE4u,
          (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
          (const char *)v22);
        v23 = WPP_GLOBAL_Control;
      }
      if ( v23 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v23 + 7) & 0x1000) != 0 && *((_BYTE *)v23 + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE5u,
          (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
          (const char *)v22);
      }
    }
    v44 = 0;
    goto LABEL_101;
  }
  v24 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE2u,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        (const char *)v22);
      v24 = WPP_GLOBAL_Control;
    }
    if ( v24 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v24 + 7) & 0x1000) != 0 && *((_BYTE *)v24 + 25) >= 2u )
      WPP_SF_SD(
        *((_QWORD *)v24 + 2),
        0xE3u,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        (const char *)v22);
  }
LABEL_154:
  v3 = String;
LABEL_155:
  if ( v3 )
    UHHeapFree((void **)&String);
  if ( v43 )
  {
    wil::srwlock::lock_shared((RTL_SRWLOCK *)(*(_QWORD *)v2 + 64LL), (RTL_SRWLOCK **)&v53);
    String = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)v2, &String) >= 0 )
    {
      v35 = (int)String;
      if ( String )
      {
        v73 = 0LL;
        WLGetTSActivityId(&v73);
        if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x200000000000LL) )
        {
          v56 = started;
          v57 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
          v62 = 0x1000000LL;
          String = (wchar_t *)&v73;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v57,
            (int)&unk_1400C95D7,
            v35 + 8,
            (int)&v73,
            (__int64 *)&String,
            (__int64)&v62,
            (__int64)&v57,
            (__int64)&v56);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v53);
  }
  if ( started )
  {
    if ( v59 )
    {
      TerminateJob(v59, 0x42Bu);
      DeletepJob(&v59, 0);
    }
    return (unsigned int)WlStateMachineSetSignal(1LL, 0LL);
  }
  else
  {
    v36 = *(_QWORD *)(v2 + 16);
    if ( *(_DWORD *)(v36 + 384) )
    {
      v71 = 0LL;
      v72 = 0LL;
      v37 = 6;
      DWORD2(v71) = 6;
      v38 = *(_DWORD *)(v36 + 400);
      if ( v38 == 2 )
      {
        DWORD2(v71) = 7;
      }
      else
      {
        if ( v38 == 4 )
          v37 = 9;
        DWORD2(v71) = v37;
      }
      g_fIgnoreLockEvent = 1;
      WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v71);
    }
    else
    {
      started = WlStateMachineSetSignal(0LL, 0LL);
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
