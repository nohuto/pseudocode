/*
 * XREFs of ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180226CB4
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800CD430 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007EFC4 (-Stop@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXAEAW4HotKey@2@@Z @ 0x18021CBC0 (--$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTel.c)
 *     ??0?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021CF28 (--0-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ @ 0x18021D1CC (--1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ @ 0x18021F8D0 (-StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180227750 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18037B778 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18037B7D8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x18037C098 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeSettingsApp(CImmersiveHotkeyNotification *a1, int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  DWORD v6; // edx
  int v8[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[168]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+D8h] [rbp-28h]
  _QWORD v11[42]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v8[0] = a2;
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v11);
  v11[0] = &SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::`vftable';
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::StartActivity((SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)v11);
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::HotKeyActivation<enum SettingsPaneTelemetry::HotKey &>(
    (__int64)v11,
    v8);
  v10 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v9);
  v3 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         a1,
         (struct CExecuteItem *)v9,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = CExecuteItem::Execute((CExecuteItem *)v9);
    v4 = v3;
    if ( v3 >= 0 )
    {
      wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11, v6);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 1082LL;
  }
  else
  {
    v5 = 1081LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v9);
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::~SettingsAppHotkey((SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)v11);
  return v4;
}
