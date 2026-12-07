/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ
 * Callers:
 *     ??R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ
 *     __lambda_5dfd1e948e0b1ad677e8f576646f0d34_::operator()_::_1_::dtor$1
 *     _anonymous_namespace_::s_ExecuteUriScheme
 *     _CImmersiveHotkeyNotification::_InvokeFeedbackApp_::_1_::dtor$0
 *     _CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage_::_1_::dtor$0
 *     _CImmersiveHotkeyNotification::_InvokeSettingsApp_::_1_::dtor$1
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  SafeRelease<IShellItemArray>((__int64 *)this + 23);
}
