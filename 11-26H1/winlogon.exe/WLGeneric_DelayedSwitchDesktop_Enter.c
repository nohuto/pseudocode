/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsComposableSession@CSession@@QEAAHXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     IsLoadLocalFontsPresent
 *     IsWinLogonExtPresent
 *     WluiFinishOperation
 *     WluiNotifyIsReadyForDesktopSwitch
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_lll
 */

void __fastcall WLGeneric_DelayedSwitchDesktop_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  CSession *v3; // rcx
  RTL_SRWLOCK *v4; // rdi
  int v5; // ebx
  BOOL IsBoundToConsole; // eax
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  const EVENT_DESCRIPTOR *v10; // rcx
  RTL_SRWLOCK *v11; // rdi
  int v12; // ebx
  BOOL v13; // eax
  int v14; // r13d
  HANDLE v15; // r15
  DWORD v16; // r12d
  int v17; // r13d
  bool v18; // al
  const EVENT_DESCRIPTOR *v19; // rcx
  int v20; // eax
  __int64 *v21; // rcx
  unsigned __int16 v22; // dx
  void *NotifyConfig; // rax
  RTL_SRWLOCK *v24; // rdi
  int v25; // ebx
  BOOL v26; // eax
  int v27; // eax
  _TP_TIMER *v28[12]; // [rsp+58h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x120u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
    v3 = *(CSession **)(v2 + 16);
    if ( *((_DWORD *)v3 + 37) == 4 && CSession::IsComposableSession(v3) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x121u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      }
      WlAccessibilitySwitchDesktop(v2, 2, 0, 0);
      if ( IsWinLogonExtPresent() )
      {
        RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v28, 0);
          WluiReleaseUI();
          CallWithHangTimeout::~CallWithHangTimeout(v28);
        }
        else
        {
          WluiReleaseUI();
        }
        RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      }
      v4 = *(RTL_SRWLOCK **)v2;
      v5 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
      IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
      v7 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
             v4,
             *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
             0,
             0,
             !IsBoundToConsole,
             v5,
             1,
             0,
             1);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 7184LL;
LABEL_19:
        wil::details::in1diag3::_Log_Hr(
          v8,
          v9,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
          (const char *)(unsigned int)v7);
        return;
      }
      return;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 144LL) != 2 )
  {
    v14 = 0;
    if ( IsWinLogonExtPresent() )
    {
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v28, 0);
        v15 = WluiNotifyIsReadyForDesktopSwitch();
        CallWithHangTimeout::~CallWithHangTimeout(v28);
      }
      else
      {
        v15 = WluiNotifyIsReadyForDesktopSwitch();
      }
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( v15 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x123u,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
        }
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v16 = WaitForSingleObject(v15, 0x1388u);
        RecordBlackboxInfo(L"ReadyForDesktopSwitchEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x124u,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            v16);
        }
        CloseHandle(v15);
      }
    }
    if ( IsLoadLocalFontsPresent() )
    {
      if ( g_fLaunchedFirstLogonAnimation )
      {
        RecordBlackboxInfo(L"WluiFinishOperation", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v28, (g_fShellStartupReached != 0) + 1);
          v17 = WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
          CallWithHangTimeout::~CallWithHangTimeout(v28);
        }
        else
        {
          v17 = WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
        }
        RecordBlackboxInfo(L"WluiFinishOperation", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_lll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x125u,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            6,
            g_fShellStartupReached != 0 ? 120000 : 6000,
            v17);
        }
        v18 = WillUserRunOobeEnduserSession((struct _WLSM_GLOBAL_CONTEXT *)v2);
        WlAccessibilitySwitchDesktop(v2, 2, v18 ? 0x3E8 : 0, v18 ? 0x37 : 0);
        v14 = 0;
      }
      else
      {
        WlAccessibilitySwitchDesktop(v2, 2, 0x3E8u, 0x37u);
      }
    }
    v19 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL) )
    {
      v19 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    }
    WLEventWrite(v19);
    v20 = CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0);
    if ( v20 )
    {
      v21 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_71;
      }
      v22 = 294;
    }
    else
    {
      v14 = 1;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x127u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      }
      NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
      v20 = InternalNotifyExecute((__int64)NotifyConfig, 14, 0LL, 0LL, 0LL, 0LL);
      v21 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_71;
      }
      v22 = 296;
    }
    WPP_SF_d(v21[2], v22, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v20);
LABEL_71:
    if ( v14 )
    {
      CUser::StopImpersonating((CUser *)v21);
    }
    v24 = *(RTL_SRWLOCK **)v2;
    v25 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
    v26 = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
    v27 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
            v24,
            *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
            0,
            0,
            !v26,
            v25,
            0,
            0,
            1);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7349LL,
        (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v27);
    }
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( IsWinLogonExtPresent() )
    {
      RecordBlackboxInfo(L"WluiFinishOperation", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v28, 0);
        WluiFinishOperation(3, 1000);
        CallWithHangTimeout::~CallWithHangTimeout(v28);
      }
      else
      {
        WluiFinishOperation(3, 1000);
      }
      RecordBlackboxInfo(L"WluiFinishOperation", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
    if ( IsWinLogonExtPresent() )
    {
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v28, 0);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout(v28);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x122u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v10 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
  if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL) )
  {
    v10 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
  }
  WLEventWrite(v10);
  v11 = *(RTL_SRWLOCK **)v2;
  v12 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
  v13 = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
  v7 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
         v11,
         *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
         0,
         *((_DWORD *)a1 + 16) == 31,
         !v13,
         v12,
         1,
         0,
         1);
  v8 = retaddr;
  if ( v7 < 0 )
  {
    v9 = 7218LL;
    goto LABEL_19;
  }
}
