/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400530A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140031D80 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037090 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003D660 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14003F4E8 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     WluiReleaseUI @ 0x140040FE0 (WluiReleaseUI.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400412FC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetSessionLocked@CSession@@QEAAXH@Z @ 0x140046088 (-SetSessionLocked@CSession@@QEAAXH@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x140052D04 (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 */

__int64 __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rdi
  unsigned int v2; // r14d
  CGlobalStore *v3; // rax
  char v4; // r15
  int v5; // ebp
  int v6; // esi
  int v7; // eax
  void *NotifyConfig; // rax
  int v9; // eax
  CUser *v10; // rcx
  CGlobalStore *v11; // rbx
  BOOL IsBoundToConsole; // eax
  int v13; // eax
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  __int128 v17; // [rsp+50h] [rbp-78h] BYREF
  __int64 v18; // [rsp+60h] [rbp-68h]
  PTP_TIMER v19[12]; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v18 = 0LL;
  v17 = 0LL;
  v2 = 0;
  v3 = v1[2];
  v4 = 0;
  v5 = *((_DWORD *)v3 + 96);
  v6 = *((_DWORD *)v3 + 100);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Cu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v7 = CUser::ImpersonateUser(v1[4], 0);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Fu,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Du, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
    v9 = InternalNotifyExecute((__int64)NotifyConfig, 5, 0LL, 0LL, 0LL, 0LL);
    if ( v9 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x8Eu,
          (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          v9);
      }
    }
    CUser::StopImpersonating(v10);
  }
  CSession::SetSessionLocked(v1[2], 0);
  if ( !v5 )
  {
    if ( *((_DWORD *)v1[2] + 52) )
    {
      WlAccessibilitySwitchDesktop((__int64)v1, 2LL, 0x3E8u, 65);
      v4 = 1;
      v11 = *v1;
      IsBoundToConsole = CSession::IsBoundToConsole(v1[2]);
      v13 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
              (RTL_SRWLOCK *)v11,
              *((_DWORD *)v1[2] + 22),
              0,
              1,
              !IsBoundToConsole,
              0,
              0,
              0,
              0);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD77,
          (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)v13);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x90u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
  }
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  if ( v5 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      v14 = WPP_GLOBAL_Control;
    }
    if ( v6 == 3 )
    {
      WLEventWrite(&WLEvt_PinResetUnlock_Info);
      DWORD2(v17) = 8;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_49;
      }
      v15 = 146;
    }
    else
    {
      if ( v6 != 5 )
      {
        if ( v14 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v14 + 7) & 0x4000) == 0 || *((_BYTE *)v14 + 25) < 2u )
          goto LABEL_49;
        WPP_SF_DD(*((_QWORD *)v14 + 2), 0x94u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v5);
        goto LABEL_48;
      }
      WLEventWrite(&WLEvt_AssignedAccessUnlock_Info);
      DWORD2(v17) = 10;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_49;
      }
      v15 = 147;
    }
    WPP_SF_(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
LABEL_48:
    v14 = WPP_GLOBAL_Control;
LABEL_49:
    v2 = 1;
    g_fIgnoreLockEvent = 1;
    goto LABEL_51;
  }
  v14 = WPP_GLOBAL_Control;
LABEL_51:
  if ( v4 )
  {
    RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v19, 0LL);
      WluiReleaseUI();
      CallWithHangTimeout::~CallWithHangTimeout(v19);
    }
    else
    {
      WluiReleaseUI();
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v14 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v14 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v14 + 2), 0x95u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    CUser::StartUserPresencePolling((RTL_SRWLOCK *)v1[4], 0);
    NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v14 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v14 + 7) & 0x4000) != 0 && *((_BYTE *)v14 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v14 + 2), 0x96u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  NotifyPowerMgmt(0);
  *((_BYTE *)v1[2] + 425) = 0;
  CSession::SetInputDesktopForLockScreenCaptured(v1[2], 0);
  return WlStateMachineSetSignal(v2, (struct _StateMachineSignalData *)&v17);
}
