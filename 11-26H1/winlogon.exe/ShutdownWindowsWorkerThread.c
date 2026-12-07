/*
 * XREFs of ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_SetSystemEvent@@YA_NPEBUSystemEventInfo@@@Z
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsHiberboot@@YAHK@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResumePowerTransitions@@YAXXZ
 *     ?SetLogoffFlags@CGlobalStore@@QEAAXK@Z
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?SuspendPowerTransitions@@YAXXZ
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     IsUMgrLaunchShellInfrastructureHostPresent
 *     IsWinStationConnectAndLockDesktopPresent
 *     WluiAcquireUI
 *     WluiGetShutdownResolverInfo
 *     WluiInformLogonUI
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall ShutdownWindowsWorkerThread(PTP_CALLBACK_INSTANCE Instance, PVOID Context)
{
  int v2; // r13d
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
  __int64 v17; // r8
  int *v18; // r9
  int v19; // edi
  unsigned __int16 v20; // bx
  __int64 v21; // rdx
  CloudPCHelpers *v22; // rcx
  __int64 v23; // r8
  int *v24; // r9
  int v25; // r9d
  DWORD v26; // eax
  DWORD v27; // eax
  int ShutdownResolverInfo; // ebx
  int v29; // ebx
  int v30; // r9d
  DWORD v31; // eax
  DWORD v32; // eax
  char GlassReplacementSession; // [rsp+30h] [rbp-F8h]
  int v34; // [rsp+34h] [rbp-F4h]
  int v35; // [rsp+40h] [rbp-E8h]
  int v36; // [rsp+44h] [rbp-E4h] BYREF
  int v37; // [rsp+48h] [rbp-E0h] BYREF
  unsigned int v38; // [rsp+4Ch] [rbp-DCh] BYREF
  int v39; // [rsp+50h] [rbp-D8h]
  int v40; // [rsp+54h] [rbp-D4h]
  int v41; // [rsp+58h] [rbp-D0h]
  int v42; // [rsp+5Ch] [rbp-CCh] BYREF
  __int64 v43; // [rsp+60h] [rbp-C8h] BYREF
  int v44; // [rsp+68h] [rbp-C0h]
  int v45; // [rsp+6Ch] [rbp-BCh]
  __int64 v46; // [rsp+70h] [rbp-B8h]
  _TP_TIMER *v47[4]; // [rsp+78h] [rbp-B0h] BYREF
  _TP_TIMER *v48[4]; // [rsp+98h] [rbp-90h] BYREF
  _TP_TIMER *v49[4]; // [rsp+B8h] [rbp-70h] BYREF
  _TP_TIMER *v50[10]; // [rsp+D8h] [rbp-50h] BYREF
  int v51; // [rsp+138h] [rbp+10h] BYREF
  int v52; // [rsp+140h] [rbp+18h]
  int v53; // [rsp+148h] [rbp+20h] BYREF

  v2 = (int)Context;
  v3 = 0;
  v4 = 0;
  v51 = 0;
  v39 = 0;
  v5 = 0;
  v52 = 0;
  v35 = 0;
  v53 = 0;
  v40 = (int)Context;
  v38 = -1;
  GlassReplacementSession = 0;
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
    v35 = 1;
    v52 = 1;
    v7 = CallCheckForHiberbootRpc(0);
    if ( !hToken )
    {
      v51 = 1;
      v39 = 1;
      if ( v7 )
      {
        dword_1400E11A8 = v2;
      }
      else
      {
        dword_1400E11A8 |= v2;
      }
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
      GlassReplacementSession = WinStationPreCreateGlassReplacementSession(
                                  (__int64)L"%SYSTEMROOT%\\System32\\WinLogon.exe -SpecialSession",
                                  0LL,
                                  (__int64)&v38);
      if ( GlassReplacementSession )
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
      v40 = v2;
      v14 = 0;
      v6 = WPP_GLOBAL_Control;
      while ( 1 )
      {
        v41 = v14;
        if ( v14 >= 5 )
        {
LABEL_89:
          v5 = 1;
          goto LABEL_90;
        }
        if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x2000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)v6 + 2), 0x17u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v2);
        }
        if ( !CancelShutdown() )
        {
          goto LABEL_74;
        }
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        {
          goto LABEL_79;
        }
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          break;
        }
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
      {
        goto LABEL_20;
      }
      v11 = 28;
LABEL_49:
      WPP_SF_(*((_QWORD *)v6 + 2), v11, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
      goto LABEL_19;
    }
    dword_1400E11AC = 1;
    dword_1400E11A8 = v2;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    v52 = 0;
    CMachine::RegQueryDWORD(
      v16,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"FadePeriodConfiguration",
      334,
      (BYTE *)&g_FadeDelay);
    RevertToSelf();
    v34 = 0;
    RecordBlackboxInfo(L"WluiAcquireUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v48, 0);
      dword_1400E17B8 = 4;
      WluiAcquireUI();
      dword_1400E17B8 = 0;
      CallWithHangTimeout::~CallWithHangTimeout(v48);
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
      v19 = 8;
      v20 = (v2 & 0x1000000) != 0 ? 1008 : 1205;
    }
    else if ( v7 | v2 & 9 )
    {
      v20 = 1204;
      v19 = 7;
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
        1u,
        v17,
        v18);
      v19 = 5;
      v20 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v22, v21, v23, v24) != 0 ? 7100 : 1003;
    }
    if ( !g_fShutdownResolverDisabled )
    {
      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v49, 0);
        WluiInformLogonUI(0, v19, 0);
        CallWithHangTimeout::~CallWithHangTimeout(v49);
      }
      else
      {
        WluiInformLogonUI(0, v19, 0);
      }
      RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    }
    WlDisplayStatusByResourceId(v20, v19, 0x10u, (__int64)qword_1400E08C0);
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
      v4 = v51;
      goto LABEL_155;
    }
    RevertToSelf();
    v5 = 0;
    if ( IsUMgrLaunchShellInfrastructureHostPresent() )
    {
      v25 = UMgrInformFlags(0LL);
      if ( (v25 & 0x1FFF0000) == 0x70000 )
      {
        v25 = (unsigned __int16)v25;
      }
      if ( v25
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Eu,
          (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
          v25);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
      && !_SetSystemEvent((LPCWSTR *)off_1400B4210)
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v26 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
        v26);
    }
    if ( !g_fShutdownResolverDisabled )
    {
      CSession::AsyncSwitchDesktop((__int64)qword_1400E08B0, 0, g_FadeDelay);
    }
    if ( !ImpersonateLoggedOnUser(hToken) )
    {
      v27 = GetLastError();
      v3 = v27;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_20;
      }
      v9 = 32;
      v10 = v27;
LABEL_42:
      WPP_SF_d(*((_QWORD *)v6 + 2), v9, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v10);
LABEL_19:
      v6 = WPP_GLOBAL_Control;
LABEL_20:
      v4 = v51;
      goto LABEL_156;
    }
    v34 = 1;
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
    v35 = 0;
    v3 = ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v2 & 0xFFFCFFFF | 0x10000);
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
      }
      v37 = 0;
      v36 = 0;
      v51 = 0;
      RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v50, 0);
        ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v37, &v53, &v36);
        v51 = ShutdownResolverInfo;
        CallWithHangTimeout::~CallWithHangTimeout(v50);
      }
      else
      {
        ShutdownResolverInfo = WluiGetShutdownResolverInfo(&v37, &v53, &v36);
        v51 = ShutdownResolverInfo;
      }
      RecordBlackboxInfo(L"WluiGetShutdownResolverInfo", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      v42 = 1;
      WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        &v42,
        &v37,
        &v53,
        &v36,
        &v51);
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
    v39 = v4;
    dword_1400E11AC = 0;
LABEL_155:
    v5 = v34;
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
    v29 = v52;
    goto LABEL_201;
  }
  if ( !g_fShutdownResolverDisabled && v3 != 1115 )
  {
    if ( v53 )
    {
      CSession::WaitForAsyncSwitchDesktop(qword_1400E08B0);
      v29 = v52;
      if ( !v52 )
      {
        RtlEnterCriticalSection(&g_LogoffThreadCritSec);
        v29 = 1;
      }
      if ( g_SafeToSwitch )
      {
        WlAccessibilitySwitchDesktop((__int64)&xGlobalContext, 2, 0, 0);
        RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v47, 0);
          WluiReleaseUI();
          CallWithHangTimeout::~CallWithHangTimeout(v47);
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
    {
      WPP_SF_(*((_QWORD *)v6 + 2), 0x24u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
    }
    v43 = 0LL;
    v46 = 0LL;
    v44 = 2;
    v45 = 5;
    v3 = WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v43);
  }
  v29 = v52;
LABEL_175:
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v30 = UMgrInformFlags(1LL);
    if ( (v30 & 0x1FFF0000) == 0x70000 )
    {
      v30 = (unsigned __int16)v30;
    }
    if ( v30
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
        v30);
    }
  }
  if ( GlassReplacementSession && IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( (unsigned __int8)WinStationTerminateGlassReplacementSession(v38) )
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
      v31 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids,
        v31);
    }
  }
  ResumePowerTransitions();
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
    && !_SetSystemEvent((LPCWSTR *)off_1400B41F0)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v32 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v32);
  }
LABEL_201:
  if ( v4 )
  {
    if ( !v29 )
    {
      RtlEnterCriticalSection(&g_LogoffThreadCritSec);
      v29 = 1;
    }
    CGlobalStore::SetLogoffFlags(xGlobalContext, dword_1400E11A8);
    v3 = WlStateMachineSetSignal(2u, 0LL);
  }
  if ( v29 )
  {
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  }
  _InterlockedDecrement(&dword_1400E11BC);
  if ( v35 )
  {
    WLEventWrite(&WLDiagEvt_LogoffRequestToUserFeedback_Stop, v2);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v3);
  }
}
