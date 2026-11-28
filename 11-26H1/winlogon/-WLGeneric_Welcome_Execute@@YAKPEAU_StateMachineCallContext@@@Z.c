/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x140002824 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0D0 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WluiInformLogonUI @ 0x14001003C (WluiInformLogonUI.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400320B0 (WluiWaitForLockScreenDismiss.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiReleaseContext @ 0x140032A7C (WluiReleaseContext.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14003322C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140033560 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140033AC0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400360FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x1400372DC (-SuspendComputer@@YAKHHHH@Z.c)
 *     WluiDisplayWelcome @ 0x14003CA5C (WluiDisplayWelcome.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004ADA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     IsLoadLocalFontsPresent @ 0x140058150 (IsLoadLocalFontsPresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?WaitForLsmSyncEvent@CSession@@QEAAXXZ @ 0x140088704 (-WaitForLsmSyncEvent@CSession@@QEAAXXZ.c)
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14008FF10 (--$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QE.c)
 *     ??$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14008FFEC (--$WluiDisplayWelcome_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140090298 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x140090320 (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z @ 0x1400903A8 (-WLEventWriteStartStopScenario@@YAX_NAEBU_EVENT_DESCRIPTOR@@AEBU_GUID@@KKKK@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140093A08 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400970B8 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  int v2; // r12d
  CMachine *v3; // rcx
  _DWORD *v4; // rax
  int v5; // r15d
  ULONG v6; // edx
  LSTATUS ValueW; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // r15
  char v12; // r8
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // r12d
  int v18; // edi
  CMachine *v19; // rcx
  unsigned __int16 v20; // dx
  BOOL v21; // r15d
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // edi
  int v26; // edi
  char pvData[4]; // [rsp+40h] [rbp-98h] BYREF
  ULONGLONG TickCount64; // [rsp+48h] [rbp-90h] BYREF
  int v30; // [rsp+50h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+54h] [rbp-84h] BYREF
  struct _GUID v32; // [rsp+58h] [rbp-80h] BYREF
  __int64 v33; // [rsp+68h] [rbp-70h] BYREF
  struct _StateMachineCallContext *v34; // [rsp+70h] [rbp-68h]
  PTP_TIMER v35[4]; // [rsp+78h] [rbp-60h] BYREF

  v34 = a1;
  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Start);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = *(_DWORD **)(v1 + 16);
  if ( v4[62] )
  {
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v3 + 2), 0x20u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    CSession::WaitForLsmSyncEvent(*(CSession **)(v1 + 16));
    RecordBlackboxInfo(L"WaitForLsmSyncEventOnSpecialHiberbootSession", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    }
  }
  else if ( v4[64] )
  {
    if ( v4[66] )
    {
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v3 + 2), 0x22u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 256LL) = 0;
      GetSwitchUserCredentials((struct _WLSM_GLOBAL_CONTEXT *)v1, 0LL);
      WinlogonProvider::UserSwitchReturnedToWelcomeLockscreen();
    }
    else
    {
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v3 + 2), 0x23u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      CSession::WaitForLsmSyncEvent(*(CSession **)(v1 + 16));
      RecordBlackboxInfo(L"UserSwitchRecievedLsmEvent", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      }
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 264LL) = 1;
      WinlogonProvider::UserSwitchRecievedLsmEvent();
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v1 + 16), 2, 0LL, 0, 0);
    SuspendComputer(1, 0, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 248LL) = 0;
    if ( IsLoadLocalFontsPresent() )
    {
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(16LL)
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      }
      if ( !(unsigned int)UpdatePerUserSystemParameters(0LL)
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      }
      WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
    }
    v2 = 1;
    CallCheckForHiberbootRpc(1u);
    *(_DWORD *)(*(_QWORD *)(v1 + 16) + 232LL) = 0;
    v5 = WinLogonBootShell(1);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x28u,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          v5);
      }
      v6 = 43;
      if ( v5 != 641 )
        v6 = 39;
      InternalInitiateShutdown(0, v6, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 180LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    v32.Data1 = 1729382729;
    *(_DWORD *)&v32.Data2 = 1213813042;
    *(_DWORD *)v32.Data4 = 933705344;
    *(_DWORD *)&v32.Data4[4] = -668649292;
    *(_DWORD *)pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
               L"ReadyBootTrainingCountSinceLastServicing",
               0x18u,
               0LL,
               pvData,
               &pcbData);
    v8 = (unsigned int)(ValueW - 1);
    if ( ValueW )
      *(_DWORD *)pvData = 0;
    if ( *(_DWORD *)pvData
      && (LODWORD(TickCount64) = 0, (int)RtlQueryResourcePolicy(2LL, 0LL, &TickCount64, 4LL) >= 0)
      && (_DWORD)TickCount64 == 10 )
    {
      v9 = MEMORY[0x7FFE03B0];
      v10 = MEMORY[0x7FFE0008];
      while ( v9 != MEMORY[0x7FFE03B0] )
      {
        _mm_pause();
        v9 = MEMORY[0x7FFE03B0];
        v10 = MEMORY[0x7FFE0008];
      }
      v11 = v10 - v9;
      v12 = PfRpcSyncPrefetchforBoot(v9, 2147353520LL);
      v8 = MEMORY[0x7FFE03B0];
      v13 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v11) / 0x2710uLL;
    }
    else
    {
      v12 = 50;
      v13 = 0LL;
    }
    WLEventWriteStartStopScenario(
      v8,
      (const struct _EVENT_DESCRIPTOR *)v13,
      &v32,
      *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
      pvData[0],
      v12,
      v13);
    *(_OWORD *)v35 = 0LL;
    WLGetTSActivityId(v35);
    if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
    {
      TickCount64 = GetTickCount64();
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v14,
        (int)&unk_1400CB304,
        (int)v35,
        v15,
        (__int64)&v33,
        (__int64)&TickCount64);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v2 )
  {
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v35, 0);
      WluiInformLogonUI(2, 1, 0);
      CallWithHangTimeout::~CallWithHangTimeout(v35);
    }
    else
    {
      WluiInformLogonUI(2, 1, 0);
    }
    RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    CallWithHangTimeout::CallWithHangTimeout(v35, 0);
    WluiReleaseContext();
    CallWithHangTimeout::~CallWithHangTimeout(v35);
  }
  else
  {
    WluiReleaseContext();
  }
  RecordBlackboxInfo(L"WluiReleaseContext", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  v30 = 0;
  v16 = *(_QWORD *)(v1 + 16);
  v17 = *(_DWORD *)(v16 + 320);
  v18 = v17 != 0 ? 4 : 0;
  LODWORD(TickCount64) = v18;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7, 0x10u, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v16 + 236) = *((_DWORD *)v34 + 16) == 24;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 256LL) )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_124;
    }
    v20 = 41;
LABEL_87:
    WPP_SF_(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
LABEL_124:
    *(_DWORD *)pvData = WlStateMachineSetSignal(41LL, 0LL);
    return 0LL;
  }
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() && dword_1400DF998 )
  {
    dword_1400DF998 = 0;
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_124;
    }
    v20 = 42;
    goto LABEL_87;
  }
  v21 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v1);
  if ( v21 )
  {
    v18 = v17 != 0 ? 5 : 1;
    LODWORD(TickCount64) = v18;
  }
  v22 = v18 | 0x10;
  LODWORD(TickCount64) = v22;
  if ( g_fLaunchedFirstLogonAnimation )
    goto LABEL_124;
  if ( v21 || !(unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v35, 0);
      v25 = WluiDisplayWelcome(v22, v24, &v30);
      *(_DWORD *)pvData = v25;
      CallWithHangTimeout::~CallWithHangTimeout(v35);
    }
    else
    {
      v25 = WluiDisplayWelcome(v22, v23, &v30);
      *(_DWORD *)pvData = v25;
    }
    RecordBlackboxInfo(L"WluiDisplayWelcome", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
    pcbData = 0;
    WinlogonProvider::WluiDisplayWelcome<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      &pcbData,
      (int *)&TickCount64,
      (int *)pvData);
    if ( v25 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          v25);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      }
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      v26 = WluiWaitForLockScreenDismiss(0LL);
      *(_DWORD *)pvData = v26;
      RecordBlackboxInfo(L"WluiDisplayWelcome_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      if ( v26
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Du,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          v26);
      }
      WinlogonProvider::WluiDisplayWelcome_WaitForDismiss<unsigned long &>((int *)pvData);
    }
  }
  if ( g_fLaunchedFirstLogonAnimation || !v21 || v30 )
    goto LABEL_124;
  return 0LL;
}
