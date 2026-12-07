/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U3@U3@U2@U2@U1@U2@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@45544344AEBU?$_tlgWrapSz@G@@@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?NotifyPowerMgmt@@YAXE@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z
 *     ?SetSessionLocked@CSession@@QEAAXH@Z
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IsNotifyInitiateLockExecutePresent
 *     WLGetTSActivityId
 *     WluiInformLogonUI
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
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
  int v11; // r15d
  __int64 v12; // rcx
  int v13; // eax
  void *NotifyConfig; // rax
  int v15; // eax
  CUser *v16; // rcx
  CMachine *v17; // rcx
  _RPC_ASYNC_STATE *v18; // rax
  RPC_STATUS v19; // eax
  int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rdx
  CloudPCHelpers *v23; // rcx
  __int64 v24; // r8
  int *v25; // r9
  int CloudPCMode; // edi
  unsigned __int16 *v27; // rdx
  const unsigned __int16 *v28; // r8
  __int64 v29; // r9
  const BYTE *v30; // rax
  unsigned int v31; // ecx
  char v33; // [rsp+80h] [rbp-2B8h] BYREF
  char v34; // [rsp+81h] [rbp-2B7h] BYREF
  char v35[2]; // [rsp+82h] [rbp-2B6h] BYREF
  unsigned int v36; // [rsp+84h] [rbp-2B4h] BYREF
  PRPC_ASYNC_STATE pAsync; // [rsp+88h] [rbp-2B0h] BYREF
  int v38; // [rsp+90h] [rbp-2A8h]
  int v39; // [rsp+94h] [rbp-2A4h]
  int v40; // [rsp+98h] [rbp-2A0h] BYREF
  int v41; // [rsp+9Ch] [rbp-29Ch] BYREF
  int v42; // [rsp+A0h] [rbp-298h] BYREF
  unsigned int v43; // [rsp+A4h] [rbp-294h] BYREF
  tagLASTINPUTINFO plii; // [rsp+A8h] [rbp-290h] BYREF
  ULONGLONG v45; // [rsp+B0h] [rbp-288h]
  const BYTE *v46; // [rsp+B8h] [rbp-280h] BYREF
  ULONGLONG v47; // [rsp+C0h] [rbp-278h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-270h] BYREF
  GUID v49[2]; // [rsp+D0h] [rbp-268h] BYREF
  _WORD pvData[264]; // [rsp+F0h] [rbp-248h] BYREF

  v1 = 0;
  v36 = 0;
  v2 = *((_QWORD *)a1 + 1);
  pAsync = (PRPC_ASYNC_STATE)*((_QWORD *)a1 + 5);
  v3 = *((_DWORD *)a1 + 12);
  v38 = *((_DWORD *)a1 + 13);
  v45 = 0LL;
  TickCount64 = GetTickCount64();
  plii.dwTime = 0;
  plii.cbSize = 8;
  if ( GetLastInputInfo(&plii) )
  {
    v45 = TickCount64 - plii.dwTime;
  }
  if ( !v3 )
  {
    v3 = 2;
  }
  v39 = v3;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) || !CUser::IsLockWorkstationDisabled(*(HKEY **)(v2 + 32)))
    && *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) != 3
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) != 4) )
  {
    if ( IsNotifyInitiateLockExecutePresent() )
    {
      NotifyInitiateLockExecute();
    }
    if ( ShouldDisconnectOnLock((CSession **)v2)
      && WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v5, v6, v7) )
    {
      WlAccessibilitySwitchDesktop(v2, 2, 0, 0);
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v49, 0);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)v49);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      v36 = 1;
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
    {
      g_fIgnoreLockEvent = 0;
    }
    else
    {
      WLEventWrite(&WLDiagEvt_Lock_Start);
    }
    CSession::SetSessionLocked(*(CSession **)(v2 + 16), 1);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v2 + 16));
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v49, 0);
      v11 = WluiInformLogonUI(7, 2, v3);
      CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)v49);
    }
    else
    {
      v11 = WluiInformLogonUI(7, 2, v3);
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
        v3,
        v11);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) != 2
       || !IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2)
       && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1)
       || (unsigned int)CSession::GetLockScreenDesktop(v12, (struct _WLSM_GLOBAL_CONTEXT *)v2) != 2)
      && !*(_DWORD *)(*(_QWORD *)(v2 + 16) + 384LL) )
    {
      WlDisplayStatusByResourceId(0x3EEu, 2, 0x10u, *(_QWORD *)(v2 + 32));
    }
    NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    WlAccessibilitySwitchDesktop(v2, 0, 0, 0);
    v13 = CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0);
    if ( v13 )
    {
      v17 = WPP_GLOBAL_Control;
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
        v13);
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
      v15 = InternalNotifyExecute((__int64)NotifyConfig, 4, 0LL, 0LL, 0LL, 0LL);
      if ( v15 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
            v15);
        }
      }
      CUser::StopImpersonating(v16);
    }
    v17 = WPP_GLOBAL_Control;
LABEL_59:
    if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x4000) != 0 && *((_BYTE *)v17 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v17 + 2), 0x28u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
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
  WlAccessibilitySwitchDesktop(v2, 2, 0, 0);
  RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v49, 0);
    WluiReleaseUI();
    CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)v49);
  }
  else
  {
    WluiReleaseUI();
  }
  RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  v36 = 1;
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
  v18 = pAsync;
  if ( pAsync )
  {
    if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x40) != 0 && *((_BYTE *)v10 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v10 + 2), 0x2Au, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      v18 = pAsync;
    }
    v19 = RpcAsyncCompleteCall(v18, 0LL);
    if ( v19
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v19);
    }
  }
  if ( !v36 )
  {
    v20 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x12C0u);
    if ( v20 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Cu,
          (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          v20);
      }
    }
  }
  v21 = WlStateMachineSetSignal(v36, 0LL);
  CloudPCMode = CloudPCHelpers::GetCloudPCMode(v23, v22, v24, v25);
  CloudPCHelpers::GetCorrelationId(pvData, v27, v28);
  v49[0] = 0LL;
  WLGetTSActivityId(v49);
  if ( (unsigned int)dword_1400DD778 > 4 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
  {
    v30 = (const BYTE *)pvData;
    if ( CloudPCMode != 1 )
    {
      v30 = &pPassword;
    }
    v46 = v30;
    v31 = CloudPCMode == 1 && GetSharedModeType() == 1;
    v36 = v31;
    v40 = CloudPCMode;
    v47 = v45;
    v41 = v38;
    v42 = v39;
    v33 = v9;
    v34 = v8;
    v43 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    v35[0] = v1;
    LODWORD(pAsync) = v21;
    v48 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v43,
      byte_1400C8F7C,
      v49,
      v29,
      (__int64)&v48,
      (__int64)&pAsync,
      (__int64)v35,
      (__int64)&v43,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v47,
      (__int64)&v40,
      (__int64)&v36,
      &v46);
  }
  return v21;
}
