/*
 * XREFs of ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076430
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140031D80 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WluiReleaseUI @ 0x140040FE0 (WluiReleaseUI.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400412FC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WluiFinishOperation @ 0x140043568 (WluiFinishOperation.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140043E94 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     IsWinLogonExtPresent @ 0x140057704 (IsWinLogonExtPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140058150 (IsLoadLocalFontsPresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     WPP_SF_lll @ 0x14006BB24 (WPP_SF_lll.c)
 *     ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007D74C (-WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsComposableSession@CSession@@QEAAHXZ @ 0x140087738 (-IsComposableSession@CSession@@QEAAHXZ.c)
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
  bool v17; // al
  const EVENT_DESCRIPTOR *v18; // rcx
  int v19; // eax
  __int64 *v20; // rcx
  unsigned __int16 v21; // dx
  void *NotifyConfig; // rax
  RTL_SRWLOCK *v23; // rdi
  int v24; // ebx
  BOOL v25; // eax
  int v26; // eax
  PTP_TIMER v27[12]; // [rsp+58h] [rbp-60h] BYREF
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
    if ( *((_DWORD *)v3 + 37) == 4 )
    {
      if ( (unsigned int)CSession::IsComposableSession(v3) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x121u,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
        }
        WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
        if ( IsWinLogonExtPresent() )
        {
          RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
          {
            CallWithHangTimeout::CallWithHangTimeout(v27, 0);
            WluiReleaseUI();
            CallWithHangTimeout::~CallWithHangTimeout(v27);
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
            (void *)v9,
            (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
            (const char *)(unsigned int)v7);
          return;
        }
        return;
      }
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
        CallWithHangTimeout::CallWithHangTimeout(v27, 0);
        v15 = WluiNotifyIsReadyForDesktopSwitch();
        CallWithHangTimeout::~CallWithHangTimeout(v27);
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
          CallWithHangTimeout::CallWithHangTimeout(v27, (g_fShellStartupReached != 0) + 1);
          WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
          CallWithHangTimeout::~CallWithHangTimeout(v27);
        }
        else
        {
          WluiFinishOperation(6, g_fShellStartupReached != 0 ? 120000 : 6000);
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
            6);
        }
        v17 = WillUserRunOobeEnduserSession((struct _WLSM_GLOBAL_CONTEXT *)v2);
        WlAccessibilitySwitchDesktop(v2, 2LL, v17 ? 0x3E8 : 0, v17 ? 0x37 : 0);
        v14 = 0;
      }
      else
      {
        WlAccessibilitySwitchDesktop(v2, 2LL, 0x3E8u, 55);
      }
    }
    v18 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL) )
      v18 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v18);
    v19 = CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0);
    if ( v19 )
    {
      v20 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_71;
      }
      v21 = 294;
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
      v19 = InternalNotifyExecute((__int64)NotifyConfig, 14, 0LL, 0LL, 0LL, 0LL);
      v20 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_71;
      }
      v21 = 296;
    }
    WPP_SF_d(v20[2], v21, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v19);
LABEL_71:
    if ( v14 )
      CUser::StopImpersonating((CUser *)v20);
    v23 = *(RTL_SRWLOCK **)v2;
    v24 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
    v25 = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
    v26 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
            v23,
            *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL),
            0,
            0,
            !v25,
            v24,
            0,
            0,
            1);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1CB5,
        (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v26);
    if ( g_fLaunchedFirstLogonAnimation )
    {
      g_fLaunchedFirstLogonAnimation = 0;
    }
    else if ( IsWinLogonExtPresent() )
    {
      RecordBlackboxInfo(L"WluiFinishOperation", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v27, 0);
        WluiFinishOperation(3, 1000);
        CallWithHangTimeout::~CallWithHangTimeout(v27);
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
        CallWithHangTimeout::CallWithHangTimeout(v27, 0);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout(v27);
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
    v10 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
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
