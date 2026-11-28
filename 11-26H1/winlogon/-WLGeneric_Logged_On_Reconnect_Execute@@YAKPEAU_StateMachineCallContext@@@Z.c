/*
 * XREFs of ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079960
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140016B60 (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14002C580 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037090 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003D660 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400412FC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x140051FD8 (-RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140056AA0 (IsThemesOnLogoffPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipThemesOnReconnect@@@details@wil@@QEAA_NXZ @ 0x14006BA3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SkipThemesOnReconnect@@@details@w.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Reconnect_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  int v2; // edi
  void *NotifyConfig; // rbx
  __int64 *v4; // rcx
  int v5; // eax
  unsigned __int16 v6; // dx
  int v7; // eax
  CMachine *v8; // rcx
  void *v9; // rdx
  CSession *v10; // rcx

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v2 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xECu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(*v1, 0, 0LL);
  if ( !NotifyConfig )
  {
    v4 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEDu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
    goto LABEL_31;
  }
  v5 = CUser::ImpersonateUser(v1[4], 0);
  if ( v5 )
  {
    v4 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_31;
    }
    v6 = 238;
LABEL_30:
    WPP_SF_d(v4[2], v6, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v5);
    goto LABEL_31;
  }
  v2 = 1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipThemesOnReconnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SkipThemesOnReconnect>::GetImpl'::`2'::impl)
    && IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEFu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
    ThemesOnReconnect();
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF0u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  v5 = InternalNotifyExecute((__int64)NotifyConfig, 9, 0LL, 0LL, 0LL, 0LL);
  v4 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v6 = 241;
    goto LABEL_30;
  }
LABEL_31:
  if ( v2 )
    CUser::StopImpersonating((CUser *)v4);
  v7 = WlAccessibilityOnReconnect((struct _WLSM_GLOBAL_CONTEXT *)v1, 0);
  if ( v7
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF2u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v7);
  }
  if ( !CUser::IsLockWorkstationDisabled(v1[4]) || (unsigned __int8)WinStationReportLoggedOnCompleted() )
    goto LABEL_44;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    goto LABEL_49;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF3u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
LABEL_44:
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v8 + 2), 0xF4u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
LABEL_49:
  CUser::StartUserPresencePolling((RTL_SRWLOCK *)v1[4], 0);
  NotifyUserPresenceOnDesktopForDMAProtection(1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  CSession::RestartNtuserInactivityTimer(v10, v9);
  return WlStateMachineSetSignal(0LL, 0LL);
}
