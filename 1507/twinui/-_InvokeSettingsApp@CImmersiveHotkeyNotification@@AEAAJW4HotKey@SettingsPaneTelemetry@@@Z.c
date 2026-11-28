/*
 * XREFs of ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18026F864
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180064C80 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800243CC (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$?0$$$V@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18026E680 (--$-0$$$V@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@AEAA@U-$integral.c)
 *     ??1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ @ 0x18026E9C0 (--1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18026FD70 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeSettingsApp(CImmersiveHotkeyNotification *a1, int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  const CHAR *v12[28]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE pData[32]; // [rsp+260h] [rbp+160h] BYREF
  int *v15; // [rsp+280h] [rbp+180h]
  int v16; // [rsp+288h] [rbp+188h]
  int v17; // [rsp+28Ch] [rbp+18Ch]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::SettingsAppHotkey(
    (SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)v13,
    a2);
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v13[6] + 5);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0x400000000000uLL) )
  {
    v17 = 0;
    v15 = &v11;
    v11 = a2;
    v16 = 4;
    TlgWrite(v5, &unk_180621E53, (LPCGUID)(v6 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v12[21] = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v12);
  v7 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         a1,
         (struct CExecuteItem *)v12,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = CExecuteItem::Execute(v12);
    v8 = v7;
    if ( v7 >= 0 )
    {
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
      v8 = 0;
      goto LABEL_10;
    }
    v9 = 562LL;
  }
  else
  {
    v9 = 561LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v7);
LABEL_10:
  CExecuteItem::~CExecuteItem((LPVOID *)v12);
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::~SettingsAppHotkey(v13);
  return v8;
}
