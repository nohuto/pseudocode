/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WluiInformLogonUI @ 0x14001003C (WluiInformLogonUI.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002A87C (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14002A904 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400324D8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140033AC0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x1400393B8 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14003CFB8 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140040844 (-ResumePowerTransitions@@YAXXZ.c)
 *     WluiReleaseUI @ 0x140040FE0 (WluiReleaseUI.c)
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z @ 0x140043298 (-SetLogoffFlags@CGlobalStore@@QEAAXK@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WluiAcquireUI @ 0x140045078 (WluiAcquireUI.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004ADA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14004B52C (-IsHiberboot@@YAHK@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     WluiGetShutdownResolverInfo @ 0x1400508D4 (WluiGetShutdownResolverInfo.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140052A00 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x1400586A0 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x14006BC7C (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x14006D8EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 *     ?_SetSystemEvent@@YA_NPEBUSystemEventInfo@@@Z @ 0x1400AA1D0 (-_SetSystemEvent@@YA_NPEBUSystemEventInfo@@@Z.c)
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  unsigned int v2; // r13d
  int v3; // r12d
  int v4; // edi
  int v5; // ebx
  CMachine *v6; // rcx
  int v7; // edi
  DWORD LastError; // eax
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // dx
  int v13; // r9d
  int v14; // ebx
  CMachine *v15; // rcx
  CMachine *v16; // rcx
  char v17; // r8
  int v18; // edi
  unsigned __int16 v19; // bx
  __int64 v20; // rdx
  CloudPCHelpers *v21; // rcx
  int v22; // r9d
  DWORD v23; // eax
  DWORD v24; // eax
  int ShutdownResolverInfo; // ebx
  int v26; // ebx
  int v27; // r9d
  DWORD v28; // eax
  DWORD v29; // eax
  char v30; // [rsp+30h] [rbp-F8h]
  int v31; // [rsp+34h] [rbp-F4h]
  int v32; // [rsp+40h] [rbp-E8h]
  int v33; // [rsp+44h] [rbp-E4h] BYREF
  int v34; // [rsp+48h] [rbp-E0h] BYREF
  unsigned int v35; // [rsp+4Ch] [rbp-DCh] BYREF
  int v36; // [rsp+50h] [rbp-D8h]
  unsigned int v37; // [rsp+54h] [rbp-D4h]
  int v38; // [rsp+58h] [rbp-D0h]
  int v39; // [rsp+5Ch] [rbp-CCh] BYREF
  __int64 v40; // [rsp+60h] [rbp-C8h] BYREF
  int v41; // [rsp+68h] [rbp-C0h]
  int v42; // [rsp+6Ch] [rbp-BCh]
  __int64 v43; // [rsp+70h] [rbp-B8h]
  PTP_TIMER v44[4]; // [rsp+78h] [rbp-B0h] BYREF
  PTP_TIMER v45[4]; // [rsp+98h] [rbp-90h] BYREF
  PTP_TIMER v46[4]; // [rsp+B8h] [rbp-70h] BYREF
  PTP_TIMER v47[10]; // [rsp+D8h] [rbp-50h] BYREF
  int v48; // [rsp+138h] [rbp+10h] BYREF
  int v49; // [rsp+140h] [rbp+18h]
  int v50; // [rsp+148h] [rbp+20h] BYREF

  v2 = (unsigned int)a2;
  v3 = 0;
  v4 = 0;
  v48 = 0;
  v36 = 0;
  v5 = 0;
  v49 = 0;
  v32 = 0;
  v50 = 0;
  v37 = (unsigned int)a2;
  v35 = -1;
  v30 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
  }
  _InterlockedIncrement(&dword_1400E11BC);
  if ( dword_1400E11B8 )
  {
    RtlEnterCriticalSection(&g_LogoffThreadCritSec);
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Start, v2);
    v32 = 1;
    v49 = 1;
    v7 = CallCheckForHiberbootRpc(0);
    if ( !hToken )
    {
      v48 = 1;
      v36 = 1;
      if ( v7 )
        dword_1400E11A8 = v2;
      else
        dword_1400E11A8 |= v2;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
          v2);
      }
      SuspendPowerTransitions();
      goto LABEL_19;
    }
    g_ulLogoffStartTick = GetTickCount64();
    if ( (unsigned int)IsHiberboot(v2)
      && CSession::IsBoundToConsole(qword_1400E08B0)
      && IsWinStationConnectAndLockDesktopPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
      }
      v30 = WinStationPreCreateGlassReplacementSession(
              L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
              0LL,
              &v35);
      if ( v30 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
          LastError);
      }
    }
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v3 = GetLastError();
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_20;
      }
      v9 = 19;
      v10 = v3;
      goto LABEL_42;
    }
    v5 = 1;
    if ( *((_DWORD *)qword_1400E08B0 + 105) && (v2 & 4) == 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_20;
      }
      v11 = 20;
      goto LABEL_49;
    }
    if ( dword_1400E11AC )
    {
      if ( (v2 & 4) == 0 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_57;
        }
        v12 = 21;
        v13 = v2;
LABEL_56:
        WPP_SF_d(*((_QWORD *)v6 + 2), v12, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v13);
        v6 = WPP_GLOBAL_Control;
LABEL_57:
        dword_1400E11A8 |= v2;
        goto LABEL_20;
      }
      v13 = dword_1400E11A8;
      if ( (dword_1400E11A8 & 4) != 0 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_57;
        }
        v12 = 22;
        goto LABEL_56;
      }
      v2 |= dword_1400E11A8;
      v37 = v2;
      v14 = 0;
      v6 = WPP_GLOBAL_Control;
      while ( 1 )
      {
        v38 = v14;
        if ( v14 >= 5 )
        {
LABEL_89:
          v5 = 1;
          goto LABEL_90;
        }
        if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x2000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
          WPP_SF_d(*((_QWORD *)v6 + 2), 0x17u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v2);
        if ( !CancelShutdown() )
          goto LABEL_74;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
          goto LABEL_79;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          break;
LABEL_75:
        if ( v15 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v15 + 7) & 0x2000) != 0
          && *((_BYTE *)v15 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v15 + 2), 0x19u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
        }
LABEL_79:
        Sleep(0x3E8u);
        if ( !dword_1400E11AC )
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Bu,
              (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
            v6 = WPP_GLOBAL_Control;
          }
          goto LABEL_89;
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
          v6 = WPP_GLOBAL_Control;
        }
        ++v14;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
        v2);
LABEL_74:
      v15 = WPP_GLOBAL_Control;
      goto LABEL_75;
    }
    v6 = WPP_GLOBAL_Control;
LABEL_90:
    if ( dword_1400E11AC )
    {
      if ( v6 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v6 + 7) & 0x2000) == 0 || *((_BYTE *)v6 + 25) < 2u )
        goto LABEL_20;
      v11 = 28;
LABEL_49:
      WPP_SF_(*((_QWORD *)v6 + 2), v11, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
      goto LABEL_19;
    }
    dword_1400E11AC = 1;
    dword_1400E11A8 = v2;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    v49 = 0;
    CMachine::RegQueryDWORD(
      v16,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"FadePeriodConfiguration",
      334,
      (BYTE *)&g_FadeDelay);
    RevertToSelf();
    v31 = 0;
    RecordBlackboxInfo(L"WluiAcquireUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v45, 0);
      dword_1400E17B8 = 4;
      WluiAcquireUI();
      dword_1400E17B8 = 0;
      CallWithHangTimeout::~CallWithHangTimeout(v45);
    }
    else
    {
      dword_1400E17B8 = 4;
      WluiAcquireUI();
      dword_1400E17B8 = 0;
    }
    RecordBlackboxInfo(L"WluiAcquireUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    SuspendPowerTransitions();
    if ( (dword_1400E11A8 & 2) != 0 )
    {
      v18 = 8;
      v19 = (v2 & 0x1000000) != 0 ? 1008 : 1205;
    }
    else if ( v7 | v2 & 9 )
    {
      v19 = 1204;
      v18 = 7;
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
        1u,
        v17);
      v18 = 5;
      v19 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v21, v20) != 0 ? 7100 : 1003;
    }
    if ( !g_fShutdownResolverDisabled )
    {
      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v46, 0);
        WluiInformLogonUI(0, v18, 0);
        CallWithHangTimeout::~CallWithHangTimeout(v46);
      }
      else
      {
        WluiInformLogonUI(0, v18, 0);
      }
      RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    }
    WlDisplayStatusByResourceId(v19, v18, 0x10u, (__int64)qword_1400E08C0);
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v3 = GetLastError();
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Du,
          (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
          v3);
        v6 = WPP_GLOBAL_Control;
      }
      v4 = v48;
      goto LABEL_155;
    }
    RevertToSelf();
    v5 = 0;
    if ( IsUMgrLaunchShellInfrastructureHostPresent() )
    {
      v22 = UMgrInformFlags(0LL);
      if ( (v22 & 0x1FFF0000) == 0x70000 )
        v22 = (unsigned __int16)v22;
      if ( v22
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
          v22);
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
      && !_SetSystemEvent((const struct SystemEventInfo *)off_1400B4210)
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
        v23);
    }
    if ( !g_fShutdownResolverDisabled )
      CSession::AsyncSwitchDesktop((__int64)qword_1400E08B0, 0, g_FadeDelay);
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v24 = GetLastError();
      v3 = v24;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_20;
      }
      v9 = 32;
      v10 = v24;
LABEL_42:
      WPP_SF_d(*((_QWORD *)v6 + 2), v9, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v10);
LABEL_19:
      v6 = WPP_GLOBAL_Control;
LABEL_20:
      v4 = v48;
      goto LABEL_156;
    }
    v31 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
        v2);
    }
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v2);
    v32 = 0;
    v3 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v2 & 0xFFFCFFFF | 0x10000);
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
      }
      v34 = 0;
      v33 = 0;
      v48 = 0;
      RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v47, 0);
        ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v34, &v50, &v33);
        v48 = ShutdownResolverInfo;
        CallWithHangTimeout::~CallWithHangTimeout(v47);
      }
      else
      {
        ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v34, &v50, &v33);
        v48 = ShutdownResolverInfo;
      }
      RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      v39 = 1;
      WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        &v39,
        &v34,
        &v50,
        &v33,
        &v48);
      if ( ShutdownResolverInfo )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_154;
        }
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
          ShutdownResolverInfo);
      }
    }
    v6 = WPP_GLOBAL_Control;
LABEL_154:
    v4 = v3 == 0;
    v36 = v4;
    dword_1400E11AC = 0;
LABEL_155:
    v5 = v31;
    goto LABEL_156;
  }
  v3 = 1115;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
LABEL_156:
  if ( v5 )
  {
    RevertToSelf();
    v6 = WPP_GLOBAL_Control;
  }
  if ( !v3 )
  {
    v26 = v49;
    goto LABEL_201;
  }
  if ( !g_fShutdownResolverDisabled && v3 != 1115 )
  {
    if ( v50 )
    {
      CSession::WaitForAsyncSwitchDesktop(qword_1400E08B0);
      v26 = v49;
      if ( !v49 )
      {
        RtlEnterCriticalSection(&g_LogoffThreadCritSec);
        v26 = 1;
      }
      if ( g_SafeToSwitch )
      {
        WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2LL, 0, 0);
        RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v44, 0);
          WluiReleaseUI();
          CallWithHangTimeout::~CallWithHangTimeout(v44);
        }
        else
        {
          WluiReleaseUI();
        }
        RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      }
      goto LABEL_175;
    }
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x2000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v6 + 2), 0x24u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
    v40 = 0LL;
    v43 = 0LL;
    v41 = 2;
    v42 = 5;
    v3 = WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v40);
  }
  v26 = v49;
LABEL_175:
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v27 = UMgrInformFlags(1LL);
    if ( (v27 & 0x1FFF0000) == 0x70000 )
      v27 = (unsigned __int16)v27;
    if ( v27
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
        v27);
    }
  }
  if ( v30 && IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v35) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v28 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
        v28);
    }
  }
  ResumePowerTransitions();
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
    && !_SetSystemEvent((const struct SystemEventInfo *)off_1400B41F0)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v29 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v29);
  }
LABEL_201:
  if ( v4 )
  {
    if ( !v26 )
    {
      RtlEnterCriticalSection(&g_LogoffThreadCritSec);
      v26 = 1;
    }
    CGlobalStore::SetLogoffFlags(xGlobalContext, dword_1400E11A8);
    v3 = WlStateMachineSetSignal(2LL, 0LL);
  }
  if ( v26 )
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  _InterlockedDecrement(&dword_1400E11BC);
  if ( v32 )
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v3);
  }
}
