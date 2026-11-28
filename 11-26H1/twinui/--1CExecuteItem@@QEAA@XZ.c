/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x18037B778
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x180121C6C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ @ 0x18012CCC8 (--R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801AC414 (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220368 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022072C (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220834 (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180220920 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180226CB4 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803B7120 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 *     __lambda_5dfd1e948e0b1ad677e8f576646f0d34_::operator()_::_1_::dtor$1 @ 0x1803C0FC3 (__lambda_5dfd1e948e0b1ad677e8f576646f0d34_--operator()_--_1_--dtor$1.c)
 *     _CImmersiveHotkeyNotification::_InvokeFeedbackApp_::_1_::dtor$0 @ 0x1803C3A1E (_CImmersiveHotkeyNotification--_InvokeFeedbackApp_--_1_--dtor$0.c)
 *     _CImmersiveHotkeyNotification::_InvokeNarratorSettingsPage_::_1_::dtor$0 @ 0x1803C3A30 (_CImmersiveHotkeyNotification--_InvokeNarratorSettingsPage_--_1_--dtor$0.c)
 *     _CImmersiveHotkeyNotification::_InvokeSettingsApp_::_1_::dtor$1 @ 0x1803C3A8A (_CImmersiveHotkeyNotification--_InvokeSettingsApp_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18012A920 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  SafeRelease<IShellItemArray>((__int64 *)this + 23);
}
