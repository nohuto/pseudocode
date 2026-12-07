/*
 * XREFs of ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ??$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXAEAW4HotKey@2@@Z
 *     ??0?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ??1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeSettingsApp(CImmersiveHotkeyNotification *a1, int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  DWORD v6; // edx
  int v8[4]; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *v9[28]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v10[42]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v8[0] = a2;
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v10);
  v10[0] = (volatile signed __int32 *)&SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::`vftable';
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::StartActivity((SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)v10);
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::HotKeyActivation<enum SettingsPaneTelemetry::HotKey &>(
    (__int64)v10,
    v8);
  v9[21] = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v9);
  v3 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         a1,
         (struct CExecuteItem *)v9,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = CExecuteItem::Execute(v9);
    v4 = v3;
    if ( v3 >= 0 )
    {
      wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v10, v6);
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
    v5,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v9);
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::~SettingsAppHotkey(v10);
  return v4;
}
