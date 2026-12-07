/*
 * XREFs of ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$ShellStartupWaitStopReason@W40@J@WinlogonProvider@@SAX$$QEAW4ShellStartupWaitStopReason@@$$QEAJ@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?IsAutoLogonAfterCredentialReset@@YA_NXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?RegSetDWORD@CUser@@QEAAKPEBG0K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXH@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     WluiInformLogonUI
 *     WluiNotifyIsReadyForDesktopSwitch
 *     WluiReleaseUI
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_lll
 */

void __fastcall CSession::PerformDelayedSwitchToApplicationDesktop(CSession *this, RTL_SRWLOCK **a2, int a3)
{
  signed __int32 v4; // ebx
  int Ptr; // esi
  unsigned int v6; // r13d
  __int64 v7; // r8
  HKEY v8; // rcx
  CMachine *v9; // rcx
  __int64 v10; // r8
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // r8
  unsigned int v13; // r9d
  CMachine *v14; // rcx
  __int64 *v15; // rcx
  CMachine *v16; // rcx
  int v17; // eax
  unsigned __int16 v18; // dx
  __int64 *v19; // rcx
  DWORD LastError; // eax
  unsigned __int16 v21; // dx
  DWORD v22; // r9d
  int v23; // ebx
  __int64 v24; // r8
  unsigned __int16 v25; // cx
  int v26; // r13d
  HANDLE EventW; // rax
  DWORD v28; // eax
  NTSTATUS v29; // ebx
  CMachine *v30; // rcx
  unsigned __int16 v31; // dx
  LARGE_INTEGER *v32; // r8
  int v33; // ebx
  LARGE_INTEGER *v34; // r8
  HANDLE v35; // r13
  DWORD v36; // eax
  int v37; // eax
  const EVENT_DESCRIPTOR *v38; // rcx
  int v39; // edx
  unsigned int *v40; // [rsp+20h] [rbp-108h]
  int v41; // [rsp+50h] [rbp-D8h]
  DWORD dwFlags; // [rsp+54h] [rbp-D4h] BYREF
  int v43; // [rsp+58h] [rbp-D0h]
  __int64 v44; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v46; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned int v47; // [rsp+70h] [rbp-B8h] BYREF
  unsigned int v48; // [rsp+74h] [rbp-B4h]
  int v49; // [rsp+78h] [rbp-B0h]
  int v50; // [rsp+7Ch] [rbp-ACh]
  int v51; // [rsp+80h] [rbp-A8h]
  _TP_TIMER *v52[4]; // [rsp+88h] [rbp-A0h] BYREF
  _TP_TIMER *v53[4]; // [rsp+A8h] [rbp-80h] BYREF
  _TP_TIMER *v54; // [rsp+C8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  RTL_SRWLOCK **v57; // [rsp+138h] [rbp+10h] BYREF
  int v58; // [rsp+140h] [rbp+18h]
  unsigned int v59; // [rsp+148h] [rbp+20h] BYREF

  v58 = a3;
  v57 = a2;
  v4 = 87;
  v43 = 87;
  v41 = 0;
  v44 = 0LL;
  v59 = 30;
  v50 = !CSession::IsBoundToConsole((CSession *)a2[2]);
  v51 = v50;
  Ptr = (int)a2[4][66].Ptr;
  v49 = Ptr;
  v6 = 600;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
    1u,
    v7);
  dwFlags = 0;
  if ( SHRegGetDWORD(v8, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE", L"RestoreStatus", &dwFlags) >= 0
    && dwFlags )
  {
    v6 = 900;
  }
  if ( IsUserOOBE() || IsCredentialReset() || IsAutoLogonAfterCredentialReset() || Ptr == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    v59 = 600;
  }
  v45 = 1;
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"FirstLogon",
    1u,
    (BYTE *)&v45);
  if ( v45 == 1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    LODWORD(a2[4][65].Ptr) = 1;
    v59 = 600;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
      1u,
      v10);
    v59 = v6;
    CUser::RegSetDWORD((HKEY *)a2[4], v11, v12);
  }
  v13 = v59;
  v48 = v59;
  if ( LODWORD(a2[4][65].Ptr) )
  {
    CMachine::RegQueryDWORD(
      v9,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"FirstLogonTimeout",
      v59,
      (BYTE *)&v59);
    v13 = v59;
  }
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v13,
    (BYTE *)&v59);
  CUser::RegQueryDWORD(
    (HKEY *)a2[4],
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DelayedDesktopSwitchTimeout",
    v59,
    (BYTE *)&v59);
  if ( !v59 )
  {
    v15 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    goto LABEL_100;
  }
  if ( LODWORD(a2[4][65].Ptr) )
  {
    v46 = 0;
    CMachine::RegQueryDWORD(
      v14,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"EnableFirstLogonAnimation",
      0,
      (BYTE *)&v46);
    v47 = 1;
    CMachine::RegQueryDWORD(
      v16,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"EnableFirstLogonAnimation",
      1,
      (BYTE *)&v47);
    if ( !v46 || !v47 || v58 )
    {
LABEL_61:
      if ( !g_fLaunchedFirstLogonAnimation )
      {
        v25 = 1013;
        if ( v49 != 1 )
        {
          v25 = 1011;
        }
        WlDisplayStatusByResourceId(v25, 4, 0x10u, (__int64)a2[4]);
      }
      goto LABEL_65;
    }
    dwFlags = 0;
    v17 = CUser::ImpersonateUser((CUser *)a2[4], 0);
    v4 = v17;
    v43 = v17;
    if ( v17 )
    {
      v15 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_100;
      }
      v18 = 71;
      goto LABEL_35;
    }
    if ( GetProfileType(&dwFlags) )
    {
      v19 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v21 = 73;
        v22 = dwFlags;
        goto LABEL_45;
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v21 = 72;
      v22 = LastError;
      v19 = (__int64 *)WPP_GLOBAL_Control;
LABEL_45:
      WPP_SF_d(v19[2], v21, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v22);
    }
    CUser::StopImpersonating((CUser *)v19);
    v41 = 0;
    if ( (dwFlags & 1) != 0 || g_fLaunchedFirstLogonAnimation )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
      }
    }
    else
    {
      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(&v54, 0);
        v23 = WluiInformLogonUI(5, 4, 0);
        v43 = v23;
        CallWithHangTimeout::~CallWithHangTimeout(&v54);
      }
      else
      {
        v23 = WluiInformLogonUI(5, 4, 0);
        v43 = v23;
      }
      RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v40) = 4;
        WPP_SF_lll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
          5,
          v40,
          v23);
      }
      g_fLaunchedFirstLogonAnimation = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait>::GetImpl'::`2'::impl,
        1u,
        v24);
      v48 = v6;
      if ( v59 == v6 )
      {
        v59 = v6;
      }
    }
    goto LABEL_61;
  }
LABEL_65:
  v17 = CUser::ImpersonateUser((CUser *)a2[4], 0);
  v4 = v17;
  v43 = v17;
  if ( v17 )
  {
    v15 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_100;
    }
    v18 = 76;
LABEL_35:
    WPP_SF_d(v15[2], v18, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v17);
LABEL_100:
    v26 = v41;
    goto LABEL_101;
  }
  v26 = 1;
  v41 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"ShellDesktopSwitchEvent");
  *((_QWORD *)this + 25) = EventW;
  if ( EventW )
  {
    v29 = TpAllocWait((PTP_WAIT *)this + 23, PerformDelayedSwitchToApplicationDesktopCallback, a2, 0LL);
    if ( v29 >= 0 )
    {
      v29 = TpAllocWait((PTP_WAIT *)this + 24, PerformDelayedSwitchToApplicationDesktopPerformanceCallback, a2, 0LL);
      if ( v29 >= 0 )
      {
        v44 = -10000000LL * v59;
        RecordBlackboxInfo(L"ShellStartup", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
        v32 = (LARGE_INTEGER *)&v44;
        if ( v59 == -1 )
        {
          v32 = 0LL;
        }
        TpSetWait(*((PTP_WAIT *)this + 23), *((HANDLE *)this + 25), v32);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x50u,
            (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
            v59);
        }
        v33 = v48;
        v44 = -10000000LL * v48;
        v34 = (LARGE_INTEGER *)&v44;
        if ( v48 == -1 )
        {
          v34 = 0LL;
        }
        TpSetWait(*((PTP_WAIT *)this + 24), *((HANDLE *)this + 25), v34);
        v15 = (__int64 *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x51u,
            (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
            v33);
        }
        v4 = 0;
        v43 = 0;
        goto LABEL_100;
      }
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_81;
      }
      v31 = 79;
    }
    else
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_81;
      }
      v31 = 78;
    }
    WPP_SF_d(*((_QWORD *)v30 + 2), v31, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v29);
LABEL_81:
    v4 = RtlNtStatusToDosError(v29);
    v43 = v4;
    goto LABEL_100;
  }
  v28 = GetLastError();
  v4 = v28;
  v43 = v28;
  v15 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v28);
  }
LABEL_101:
  if ( v26 )
  {
    CUser::StopImpersonating((CUser *)v15);
  }
  if ( v4 )
  {
    if ( !v58 )
    {
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v52, 0);
        v35 = WluiNotifyIsReadyForDesktopSwitch();
        CallWithHangTimeout::~CallWithHangTimeout(v52);
      }
      else
      {
        v35 = WluiNotifyIsReadyForDesktopSwitch();
      }
      RecordBlackboxInfo(L"WluiNotifyIsReadyForDesktopSwitch", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( v35 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
        }
        v36 = WaitForSingleObject(v35, 0x1388u);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x53u,
            (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
            v36);
        }
        CloseHandle(v35);
      }
      CSession::SwitchDesktop((__int64)a2[2], 2, 0LL, 0, 0);
      v37 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(*a2, (int)a2[2][11].Ptr, 0, 0, v50, 0, 0, v4, 0);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2207LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx",
          (const char *)(unsigned int)v37);
      }
    }
    v38 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !LODWORD(a2[4][65].Ptr) )
    {
      v38 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    }
    WLEventWrite(v38);
    PerformPostOOBEWorkIfNecessary((struct _WLSM_GLOBAL_CONTEXT *)a2);
    if ( !v58 )
    {
      RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)a2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      {
        CallWithHangTimeout::CallWithHangTimeout(v53, 0);
        WluiReleaseUI();
        CallWithHangTimeout::~CallWithHangTimeout(v53);
      }
      else
      {
        WluiReleaseUI();
      }
      RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
    }
    CSession::SetShellStartupCompleteOrTimedOut((CSession *)a2[2], v39);
    if ( v4 > 0 )
    {
      v4 = (unsigned __int16)v4 | 0xC0070000;
    }
    LODWORD(v57) = v4;
    dwFlags = 2;
    WinlogonProvider::ShellStartupWaitStopReason<enum ShellStartupWaitStopReason,long>(&dwFlags, (int *)&v57);
    RecordBlackboxInfo(L"ShellStartupSkipWaitDueToFailure", 0, (struct _WLSM_GLOBAL_CONTEXT *)a2);
  }
}
