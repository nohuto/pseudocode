/*
 * XREFs of ??1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ @ 0x18026E9C0
 * Callers:
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18026F864 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::~SettingsAppHotkey(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
