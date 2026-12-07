/*
 * XREFs of ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 *     ?AsyncTurnOffMonitor@CSession@@QEAAXXZ
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsHiberboot@@YAHK@Z
 *     ?LogoffCleanup@CUser@@QEAAXXZ
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     WluiGetShutdownResolverInfo
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_NotifyEndShell_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rdi
  int LogoffFlags; // r14d
  int MachinePolicy; // esi
  int v5; // r12d
  __int64 v6; // r8
  int *v7; // r9
  void *NotifyConfig; // rax
  int v9; // eax
  CUser *v10; // rcx
  int v11; // r15d
  unsigned __int16 v12; // cx
  __int64 v13; // rdx
  CloudPCHelpers *v14; // rcx
  __int64 v15; // r8
  int *v16; // r9
  int ShutdownResolverInfo; // r14d
  CMachine *v18; // rcx
  int v19; // r9d
  CUser *v20; // rcx
  _TP_TIMER *v22[4]; // [rsp+30h] [rbp-38h] BYREF
  int v23; // [rsp+70h] [rbp+8h] BYREF
  int v24; // [rsp+78h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  LogoffFlags = CGlobalStore::GetLogoffFlags(*(CGlobalStore **)v2);
  WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Start, LogoffFlags);
  g_fSessionEndEventRequired = 1;
  CUser::LogoffCleanup(*(PTP_TIMER **)(v2 + 32));
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"ForceApplicationDesktopSwitch", 0);
  if ( (unsigned int)AreVisibleLogoffScriptsSet((struct _WLSM_GLOBAL_CONTEXT *)v2) || MachinePolicy == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
    }
    CSession::AsyncSwitchDesktop(*(_QWORD *)(v2 + 16), 2, 0);
  }
  v5 = IsHiberboot(LogoffFlags);
  if ( (unsigned int)CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
    }
    NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
    v9 = InternalNotifyExecute((__int64)NotifyConfig, 13, 0LL, 0LL, 0LL, 0LL);
    if ( v9 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
          v9);
      }
    }
    CUser::StopImpersonating(v10);
  }
  if ( (LogoffFlags & 2) != 0 )
  {
    v11 = 8;
    v12 = (LogoffFlags & 0x1000000) != 0 ? 1008 : 1205;
  }
  else if ( (LogoffFlags & 9) != 0 || v5 )
  {
    v12 = 1204;
    v11 = 7;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    v11 = 5;
    v12 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v14, v13, v15, v16) != 0 ? 7100 : 1003;
  }
  WlDisplayStatusByResourceId(v12, v11, 0x10u, *(_QWORD *)(v2 + 32));
  g_dwResolverWaitTime = 0;
  g_fResolverUserClicked = 0;
  g_fResolverShown = 0;
  g_fLogoffTimingDataRelevant = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
  }
  RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v22, 0);
    ShutdownResolverInfo = WluiGetShutdownResolverInfo(
                             &g_fResolverShown,
                             &g_fResolverUserClicked,
                             &g_dwResolverWaitTime);
    v23 = ShutdownResolverInfo;
    CallWithHangTimeout::~CallWithHangTimeout(v22);
  }
  else
  {
    ShutdownResolverInfo = WluiGetShutdownResolverInfo(
                             &g_fResolverShown,
                             &g_fResolverUserClicked,
                             &g_dwResolverWaitTime);
    v23 = ShutdownResolverInfo;
  }
  RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  v24 = 0;
  WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
    &v24,
    &g_fResolverShown,
    &g_fResolverUserClicked,
    (int *)&g_dwResolverWaitTime,
    &v23);
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
      ShutdownResolverInfo);
    v18 = WPP_GLOBAL_Control;
  }
  if ( ShutdownResolverInfo )
  {
    if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v18 + 7) & 0x2000) != 0 && *((_BYTE *)v18 + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)v18 + 2),
        0x12u,
        (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
        ShutdownResolverInfo);
    }
  }
  else
  {
    g_fLogoffTimingDataRelevant = 1;
  }
  CSession::AsyncSwitchDesktop(*(_QWORD *)(v2 + 16), 0, g_FadeDelay);
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v19 = UMgrInformFlags(0LL);
    if ( (v19 & 0x1FFF0000) == 0x70000 )
    {
      v19 = (unsigned __int16)v19;
    }
    if ( v19
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids,
        v19);
    }
  }
  if ( !(unsigned int)CUser::ImpersonateUser(*(CUser **)(v2 + 32), 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_54f4b2152800395bd212978251e8c424_Traceguids);
    }
    ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x810014u);
    CUser::StopImpersonating(v20);
  }
  if ( CSession::IsBoundToConsole(*(CSession **)(v2 + 16)) && v5 )
  {
    CSession::AsyncTurnOffMonitor(*(PTP_WORK **)(v2 + 16));
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 232LL) = 1;
  }
  return WlStateMachineSetSignal(0, 0LL);
}
