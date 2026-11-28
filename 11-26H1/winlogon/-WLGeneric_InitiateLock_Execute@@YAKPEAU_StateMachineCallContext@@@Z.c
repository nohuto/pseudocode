/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140081A10 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@U3@U2@U2@U1@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@45544344AEBU?$_tlgWrapSz@G@@@Z @ 0x140001180 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@U3@U3@U2@.c)
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000CFDC (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0D0 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x14000FA1C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WluiInformLogonUI @ 0x14001003C (WluiInformLogonUI.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400174CC (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14002C580 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037090 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140037560 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14003F4E8 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     WluiReleaseUI @ 0x140040FE0 (WluiReleaseUI.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400412FC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140043B74 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140046088 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14004F140 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14004F29C (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x140052640 (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     IsNotifyInitiateLockExecutePresent @ 0x140057960 (IsNotifyInitiateLockExecutePresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ @ 0x140067484 (-GetCloudPCMode@CloudPCHelpers@@YA-AW4Mode@1@XZ.c)
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z @ 0x1400674EC (-GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z.c)
 */

__int64 __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  char v1; // r13
  __int64 v2; // rbx
  int v3; // r12d
  ULONGLONG TickCount64; // rdi
  void *v5; // rdx
  __int64 v6; // r8
  char v7; // r9
  char v8; // r15
  char v9; // r12
  CMachine *v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  void *NotifyConfig; // rax
  int v14; // eax
  CUser *v15; // rcx
  CMachine *v16; // rcx
  _RPC_ASYNC_STATE *v17; // rax
  RPC_STATUS v18; // eax
  int v19; // eax
  unsigned int v20; // esi
  CloudPCHelpers *v21; // rcx
  int CloudPCMode; // edi
  unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // r8
  __int64 v25; // r9
  const BYTE *v26; // rax
  unsigned int v27; // ecx
  char v29; // [rsp+80h] [rbp-2B8h] BYREF
  char v30; // [rsp+81h] [rbp-2B7h] BYREF
  char v31[2]; // [rsp+82h] [rbp-2B6h] BYREF
  unsigned int v32; // [rsp+84h] [rbp-2B4h] BYREF
  PRPC_ASYNC_STATE pAsync; // [rsp+88h] [rbp-2B0h] BYREF
  int v34; // [rsp+90h] [rbp-2A8h]
  int v35; // [rsp+94h] [rbp-2A4h]
  int v36; // [rsp+98h] [rbp-2A0h] BYREF
  int v37; // [rsp+9Ch] [rbp-29Ch] BYREF
  int v38; // [rsp+A0h] [rbp-298h] BYREF
  unsigned int v39; // [rsp+A4h] [rbp-294h] BYREF
  tagLASTINPUTINFO plii; // [rsp+A8h] [rbp-290h] BYREF
  ULONGLONG v41; // [rsp+B0h] [rbp-288h]
  const BYTE *v42; // [rsp+B8h] [rbp-280h] BYREF
  ULONGLONG v43; // [rsp+C0h] [rbp-278h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-270h] BYREF
  PTP_TIMER v45[4]; // [rsp+D0h] [rbp-268h] BYREF
  _WORD pvData[264]; // [rsp+F0h] [rbp-248h] BYREF

  v1 = 0;
  v32 = 0;
  v2 = *((_QWORD *)a1 + 1);
  pAsync = (PRPC_ASYNC_STATE)*((_QWORD *)a1 + 5);
  v3 = *((_DWORD *)a1 + 12);
  v34 = *((_DWORD *)a1 + 13);
  v41 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
    v41 = TickCount64 - plii.dwTime;
  if ( !v3 )
    v3 = 2;
  v35 = v3;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) || !CUser::IsLockWorkstationDisabled(*(CUser **)(v2 + 32)))
    && *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) != 3
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) != 4) )
  {
    if ( IsNotifyInitiateLockExecutePresent() )
      NotifyInitiateLockExecute();
    if ( ShouldDisconnectOnLock((CSession **)v2)
      && WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v5, v6, v7) )
    {
      WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v45, 0);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout(v45);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      v32 = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 3, -1);
      v8 = 0;
      v9 = 1;
LABEL_26:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_76;
    }
    if ( g_fIgnoreLockEvent )
      g_fIgnoreLockEvent = 0;
    else
      WLEventWrite(&WLDiagEvt_Lock_Start);
    CSession::SetSessionLocked(*(CSession **)(v2 + 16), 1);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v2 + 16));
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v45, 0);
      WluiInformLogonUI(7, 2, v3);
      CallWithHangTimeout::~CallWithHangTimeout(v45);
    }
    else
    {
      WluiInformLogonUI(7, 2, v3);
    }
    RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v3);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) != 2
       || !IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2)
       && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v11, (struct _WLSM_GLOBAL_CONTEXT *)v2) != 2)
      && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) )
    {
      WlDisplayStatusByResourceId(0x3EEu, 2, 0x10u, *(_QWORD *)(v2 + 32));
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
    v12 = CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0);
    if ( v12 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_59;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v12);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
      v14 = InternalNotifyExecute((__int64)NotifyConfig, 4, 0LL, 0LL, 0LL, 0LL);
      if ( v14 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
            v14);
        }
      }
      CUser::StopImpersonating(v15);
    }
    v16 = WPP_GLOBAL_Control;
LABEL_59:
    if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v16 + 7) & 0x4000) != 0 && *((_BYTE *)v16 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v16 + 2), 0x28u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    CUser::StopUserPresencePolling(*(CUser **)(v2 + 32), 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    NotifyPowerMgmt(1);
    v8 = 0;
    v9 = 0;
    v1 = 1;
    goto LABEL_26;
  }
  WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
  RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v45, 0);
    WluiReleaseUI();
    CallWithHangTimeout::~CallWithHangTimeout(v45);
  }
  else
  {
    WluiReleaseUI();
  }
  RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  v32 = 1;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    v10 = WPP_GLOBAL_Control;
  }
  v8 = 1;
  v9 = 0;
LABEL_76:
  v17 = pAsync;
  if ( pAsync )
  {
    if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x40) != 0 && *((_BYTE *)v10 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v10 + 2), 0x2Au, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      v17 = pAsync;
    }
    v18 = RpcAsyncCompleteCall(v17, 0LL);
    if ( v18
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v18);
    }
  }
  if ( !v32 )
  {
    v19 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x12C0u);
    if ( v19 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Cu,
          (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          v19);
      }
    }
  }
  v20 = WlStateMachineSetSignal(v32, 0LL);
  CloudPCMode = CloudPCHelpers::GetCloudPCMode(v21);
  CloudPCHelpers::GetCorrelationId(pvData, v23, v24);
  *(_OWORD *)v45 = 0LL;
  WLGetTSActivityId(v45);
  if ( (unsigned int)dword_1400DD778 > 4 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
  {
    v26 = (const BYTE *)pvData;
    if ( CloudPCMode != 1 )
      v26 = &pPassword;
    v42 = v26;
    v27 = CloudPCMode == 1 && GetSharedModeType() == 1;
    v32 = v27;
    v36 = CloudPCMode;
    v43 = v41;
    v37 = v34;
    v38 = v35;
    v29 = v9;
    v30 = v8;
    v39 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v31[0] = v1;
    LODWORD(pAsync) = v20;
    v44 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v39,
      byte_1400C8F7C,
      (const GUID *)v45,
      v25,
      (__int64)&v44,
      (__int64)&pAsync,
      (__int64)v31,
      (__int64)&v39,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v43,
      (__int64)&v36,
      (__int64)&v32,
      &v42);
  }
  return v20;
}
