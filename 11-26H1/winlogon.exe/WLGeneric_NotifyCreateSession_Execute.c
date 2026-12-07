/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z
 *     ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     IsThemesOnLogoffPresent
 *     UHHeapFree
 *     WluiInformLogonUI
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall WLGeneric_NotifyCreateSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD LastError; // esi
  __int64 v2; // r14
  char v3; // r15
  int v4; // r13d
  void *NotifyConfig; // r12
  char *v6; // rdi
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const char *v9; // rcx
  int v10; // eax
  int IsShutdownAfterUpdateSetAndClearKey; // r12d
  WinlogonProvider *v12; // rcx
  CMachine *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-88h]
  __int128 v16; // [rsp+30h] [rbp-78h] BYREF
  __int64 v17; // [rsp+40h] [rbp-68h]
  unsigned int v18; // [rsp+B0h] [rbp+8h] BYREF
  int v19; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v20; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int16 *v21; // [rsp+C8h] [rbp+20h] BYREF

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
      CallWithHangTimeout::CallWithHangTimeout(&v16, 0);
      WluiInformLogonUI(1, 0, 0);
      CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)&v16);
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
      v19 = 0;
      v18 = 0;
      IsShutdownAfterUpdateSetAndClearKey = UsoCommitHelper::IsShutdownAfterUpdateSetAndClearKey(
                                              &v19,
                                              (enum tagShutdownScenarios *)&v18);
      if ( WinlogonProvider::IsEnabled() )
      {
        WinlogonProvider::Instance();
        WinlogonProvider::ShouldShutdownAfterUpdate_(v12, IsShutdownAfterUpdateSetAndClearKey, v19 != 0, v18);
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v15) = v18;
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          IsShutdownAfterUpdateSetAndClearKey,
          v15);
        v13 = WPP_GLOBAL_Control;
      }
      if ( v19 )
      {
        if ( v13 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)v13 + 7) & 0x1000) != 0
          && *((_BYTE *)v13 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v13 + 2), 0x17u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
        }
        if ( !(unsigned int)ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x20000001u) )
        {
          v3 = 0;
        }
      }
    }
  }
  else
  {
    v20 = 0;
    v21 = 0LL;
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
    v6 = (char *)MyFormatMessage(LastError);
    if ( v6 )
    {
      String = AllocAndLoadString(0x3E8u, 0LL);
      v21 = String;
      IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
      v16 = 0LL;
      v17 = 0LL;
      ToSetTimeout(IsBoundToConsole ? -1 : 30000, (__int64)&v16);
      v9 = (const char *)&pPassword;
      if ( String )
      {
        v9 = (const char *)String;
      }
      WlDisplayMessage(v9, v6, 0, &v20);
      ToResetTimeout();
      if ( String )
      {
        UHHeapFree((void **)&v21);
      }
      LocalFree(v6);
    }
  }
  if ( v3 )
  {
    return (unsigned int)WlStateMachineSetSignal(LastError != 0, 0LL);
  }
  return LastError;
}
