/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140013BFC
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013710 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WluiInformLogonUI @ 0x14001003C (WluiInformLogonUI.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z @ 0x140015948 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14002A530 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wi.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002C670 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140031D80 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WluiReleaseUI @ 0x140040FE0 (WluiReleaseUI.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140043E94 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x14004DD28 (-IsUserOOBE@@YA_NXZ.c)
 *     ?IsAutoLogonAfterCredentialReset@@YA_NXZ @ 0x14004F83C (-IsAutoLogonAfterCredentialReset@@YA_NXZ.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x14004F8DC (-IsCredentialReset@@YA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x14004F97C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     WPP_SF_lll @ 0x14006BB24 (WPP_SF_lll.c)
 *     ??$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QEAJ@Z @ 0x1400859F4 (--$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QE.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140087A28 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z @ 0x14008E2F8 (-RegSetDWORD@CUser@@QEAAKPEBG0K@Z.c)
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, CSession **a2, int a3)
{
  signed int v4; // ebx
  int v5; // esi
  unsigned int v6; // r13d
  __int64 v7; // rdx
  HKEY v8; // rcx
  __int64 v9; // rdx
  CMachine *v10; // rcx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // r8
  unsigned int v13; // r9d
  unsigned int v14; // r9d
  CMachine *v15; // rcx
  CMachine *v16; // rcx
  CMachine *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rdx
  CMachine *v20; // rcx
  DWORD LastError; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r13d
  HANDLE EventW; // rax
  DWORD v29; // eax
  int v30; // ebx
  CMachine *v31; // rcx
  __int64 v32; // rdx
  LARGE_INTEGER *v33; // r8
  unsigned int v34; // ebx
  LARGE_INTEGER *v35; // r8
  void *IsReadyForDesktopSwitch; // r13
  DWORD v37; // eax
  int v38; // eax
  const EVENT_DESCRIPTOR *v39; // rcx
  int v40; // edx
  int v41; // [rsp+20h] [rbp-108h]
  int v42; // [rsp+20h] [rbp-108h]
  int v43; // [rsp+28h] [rbp-100h]
  int v44; // [rsp+50h] [rbp-D8h]
  DWORD dwFlags; // [rsp+54h] [rbp-D4h] BYREF
  int v46; // [rsp+58h] [rbp-D0h]
  __int64 v47; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v49; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned int v50; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int v51; // [rsp+74h] [rbp-B4h]
  int v52; // [rsp+78h] [rbp-B0h]
  int v53; // [rsp+7Ch] [rbp-ACh]
  int v54; // [rsp+80h] [rbp-A8h]
  _BYTE v55[32]; // [rsp+88h] [rbp-A0h] BYREF
  _BYTE v56[32]; // [rsp+A8h] [rbp-80h] BYREF
  char v57[8]; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  CSession **v60; // [rsp+138h] [rbp+10h] BYREF
  int v61; // [rsp+140h] [rbp+18h]
  unsigned int v62; // [rsp+148h] [rbp+20h] BYREF

  v61 = a3;
  v60 = a2;
  v4 = 87;
  v46 = 87;
  v44 = 0;
  v47 = 0LL;
  v62 = 30;
  v53 = CSession::IsBoundToConsole(a2[2]) == 0;
  v54 = v53;
  v5 = *((_DWORD *)a2[4] + 132);
  v52 = v5;
  v6 = 600;
  LOBYTE(v7) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
    v7);
  dwFlags = 0;
  if ( (int)SHRegGetDWORD(v8, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE", L"RestoreStatus", &dwFlags) >= 0
    && dwFlags )
  {
    v6 = 900;
  }
  if ( IsUserOOBE() || IsCredentialReset() || IsAutoLogonAfterCredentialReset() || v5 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    v62 = 600;
  }
  v48 = 1;
  CUser::RegQueryDWORD(a2[4], L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"FirstLogon", 1u, &v48);
  if ( v48 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    *((_DWORD *)a2[4] + 130) = 1;
    v62 = 600;
    LOBYTE(v9) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
      v9);
    v62 = v6;
    CUser::RegSetDWORD(a2[4], v11, v12, v13);
  }
  v14 = v62;
  v51 = v62;
  if ( *((_DWORD *)a2[4] + 130) )
  {
    CMachine::RegQueryDWORD(
      v10,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"FirstLogonTimeout",
      v62,
      (BYTE *)&v62);
    v14 = v62;
  }
  CMachine::RegQueryDWORD(
    v10,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DelayedDesktopSwitchTimeout",
    v14,
    (BYTE *)&v62);
  CUser::RegQueryDWORD(
    a2[4],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v62,
    &v62);
  if ( !v62 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    goto LABEL_100;
  }
  if ( *((_DWORD *)a2[4] + 130) )
  {
    v49 = 0;
    CMachine::RegQueryDWORD(
      v15,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v49);
    v50 = 1;
    CMachine::RegQueryDWORD(
      v17,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"EnableFirstLogonAnimation",
      1,
      (BYTE *)&v50);
    if ( !v49 || !v50 || v61 )
    {
LABEL_61:
      if ( !g_fLaunchedFirstLogonAnimation )
      {
        v26 = 1013LL;
        if ( v52 != 1 )
          v26 = 1011LL;
        WlDisplayStatusByResourceId(v26, 4LL, 16LL, a2[4], v41, v43);
      }
      goto LABEL_65;
    }
    dwFlags = 0;
    v18 = CUser::ImpersonateUser(a2[4], 0);
    v4 = v18;
    v46 = v18;
    if ( v18 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_100;
      }
      v19 = 71LL;
      goto LABEL_35;
    }
    if ( GetProfileType(&dwFlags) )
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v22 = 73LL;
        v23 = dwFlags;
        goto LABEL_45;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v22 = 72LL;
      v23 = LastError;
      v20 = WPP_GLOBAL_Control;
LABEL_45:
      WPP_SF_d(*((_QWORD *)v20 + 2), v22, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v23);
    }
    CUser::StopImpersonating(v20);
    v44 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
      }
    }
    else
    {
      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v57, 0LL);
        v24 = WluiInformLogonUI(5, 4, 0);
        v46 = v24;
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v57);
      }
      else
      {
        v24 = WluiInformLogonUI(5, 4, 0);
        v46 = v24;
      }
      RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v43 = v24;
        v41 = 4;
        WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      LOBYTE(v25) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
        v25);
      v51 = v6;
      if ( v62 == v6 )
        v62 = v6;
    }
    goto LABEL_61;
  }
LABEL_65:
  v18 = CUser::ImpersonateUser(a2[4], 0);
  v4 = v18;
  v46 = v18;
  if ( v18 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_100;
    }
    v19 = 76LL;
LABEL_35:
    WPP_SF_d(*((_QWORD *)v16 + 2), v19, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v18);
LABEL_100:
    v27 = v44;
    goto LABEL_101;
  }
  v27 = 1;
  v44 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
  *((_QWORD *)this + 25) = EventW;
  if ( EventW )
  {
    v30 = TpAllocWait((PTP_WAIT *)this + 23, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
    if ( v30 >= 0 )
    {
      v30 = TpAllocWait((PTP_WAIT *)this + 24, PerformDelayedSwitchToApplicationDesktopPerformanceCallback, a2, 0LL);
      if ( v30 >= 0 )
      {
        v47 = -10000000LL * v62;
        RecordBlackboxInfo(L"ShellStartup", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
        v33 = (LARGE_INTEGER *)&v47;
        if ( v62 == -1 )
          v33 = 0LL;
        TpSetWait(*((PTP_WAIT *)this + 23), *((HANDLE *)this + 25), v33);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v62);
        }
        v34 = v51;
        v47 = -10000000LL * v51;
        v35 = (LARGE_INTEGER *)&v47;
        if ( v51 == -1 )
          v35 = 0LL;
        TpSetWait(*((PTP_WAIT *)this + 24), *((HANDLE *)this + 25), v35);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v34);
        }
        v4 = 0;
        v46 = 0;
        goto LABEL_100;
      }
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_81;
      }
      v32 = 79LL;
    }
    else
    {
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_81;
      }
      v32 = 78LL;
    }
    WPP_SF_d(*((_QWORD *)v31 + 2), v32, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, (unsigned int)v30);
LABEL_81:
    v4 = RtlNtStatusToDosError(v30);
    v46 = v4;
    goto LABEL_100;
  }
  v29 = GetLastError();
  v4 = v29;
  v46 = v29;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v29);
  }
LABEL_101:
  if ( v27 )
    CUser::StopImpersonating(v16);
  if ( v4 )
  {
    if ( !v61 )
    {
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v55, 0LL);
        IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v55);
      }
      else
      {
        IsReadyForDesktopSwitch = (void *)WluiNotifyIsReadyForDesktopSwitch();
      }
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( IsReadyForDesktopSwitch )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
        }
        v37 = WaitForSingleObject(IsReadyForDesktopSwitch, 0x1388u);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v37);
        }
        CloseHandle(IsReadyForDesktopSwitch);
      }
      CSession::SwitchDesktop(a2[2], 2LL, 0LL, 0LL, 0);
      v42 = v53;
      v38 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(*a2, *((unsigned int *)a2[2] + 22), 0LL, 0LL);
      if ( v38 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x89F,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx",
          (const char *)(unsigned int)v38,
          v42);
    }
    v39 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*((_DWORD *)a2[4] + 130) )
      v39 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v39);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !v61 )
    {
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v56, 0LL);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout((CallWithHangTimeout *)v56);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
    }
    CSession::SetShellStartupCompleteOrTimedOut(a2[2], v40);
    if ( v4 > 0 )
      v4 = (unsigned __int16)v4 | 0xC0070000;
    LODWORD(v60) = v4;
    dwFlags = 2;
    WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason,long>(&dwFlags, &v60);
    RecordBlackboxInfo(L"ShellStartupSkipWaitDueToFailure", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  }
}
