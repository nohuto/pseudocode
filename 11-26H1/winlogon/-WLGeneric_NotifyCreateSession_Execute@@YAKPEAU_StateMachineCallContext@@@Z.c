/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x140007B90 (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 *     WluiInformLogonUI @ 0x14001003C (WluiInformLogonUI.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400324D8 (-ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037090 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x14003721C (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400412FC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004ADA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x14004DCF4 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140051F2C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     IsThemesOnLogoffPresent @ 0x140056AA0 (IsThemesOnLogoffPresent.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z @ 0x1400901A0 (-ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140099C6C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD LastError; // esi
  __int64 v2; // r14
  char v3; // r15
  int v4; // r13d
  void *NotifyConfig; // r12
  unsigned __int16 *v6; // rdi
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const unsigned __int16 *v9; // rcx
  int v10; // eax
  int IsShutdownAfterUpdateSetAndClearKey; // r12d
  WinlogonProvider *v12; // rcx
  CMachine *v13; // rcx
  __int128 v15; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+40h] [rbp-68h]
  unsigned int v17; // [rsp+B0h] [rbp+8h] BYREF
  int v18; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v19; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int16 *v20; // [rsp+C8h] [rbp+20h] BYREF

  LastError = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 1;
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0) || *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) )
  {
    RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(&v15, 0);
      WluiInformLogonUI(1, 0, 0);
      CallWithHangTimeout::~CallWithHangTimeout((PTP_TIMER *)&v15);
    }
    else
    {
      WluiInformLogonUI(1, 0, 0);
    }
    RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  }
  NotifyUserPresenceOnDesktopForDMAProtection(0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
  }
  NotifyConfig = CGlobalStore::GetNotifyConfig(
                   *(CGlobalStore **)v2,
                   1,
                   *(const unsigned __int16 **)(*(_QWORD *)(v2 + 16) + 152LL));
  if ( NotifyConfig )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    }
    v10 = InternalNotifyExecute(
            (__int64)NotifyConfig,
            0,
            0LL,
            (void (__fastcall *)(_QWORD, unsigned __int16 *))DisplayMessage_Callback,
            0LL,
            0LL);
    g_dwCreateSessionRet = v10;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
        v10);
    }
    if ( IsThemesOnLogoffPresent() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      }
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Start);
      ThemesOnCreateSession();
      WLEventWrite(&WLEvt_ThemesOnCreateSession_Stop);
    }
    if ( g_dwCreateSessionRet == 1641 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      }
      v4 = 0;
    }
    if ( v4 )
    {
      v18 = 0;
      v17 = 0;
      IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
                                              &v18,
                                              (enum tagShutdownScenarios *)&v17);
      if ( WinlogonProvider::IsEnabled() )
      {
        WinlogonProvider::Instance();
        WinlogonProvider::ShouldShutdownAfterUpdate_(v12, IsShutdownAfterUpdateSetAndClearKey, v18 != 0, v17);
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          IsShutdownAfterUpdateSetAndClearKey);
        v13 = WPP_GLOBAL_Control;
      }
      if ( v18 )
      {
        if ( v13 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v13 + 7) & 0x1000) != 0
          && *((_BYTE *)v13 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v13 + 2), 0x17u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
        }
        if ( !(unsigned int)ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x20000001u) )
          v3 = 0;
      }
    }
  }
  else
  {
    v19 = 0;
    v20 = 0LL;
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
        LastError);
    }
    v6 = MyFormatMessage(LastError);
    if ( v6 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v20 = String;
      IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
      v15 = 0LL;
      v16 = 0LL;
      ToSetTimeout(IsBoundToConsole ? -1 : 30000, (__int64)&v15);
      v9 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v9 = String;
      WlDisplayMessage(v9, v6, 0, &v19);
      ToResetTimeout();
      if ( String )
        UHHeapFree((void **)&v20);
      LocalFree(v6);
    }
  }
  if ( v3 )
    return (unsigned int)WlStateMachineSetSignal(LastError != 0, 0LL);
  return LastError;
}
