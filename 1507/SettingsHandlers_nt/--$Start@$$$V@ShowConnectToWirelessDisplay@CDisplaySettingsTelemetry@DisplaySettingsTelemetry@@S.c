/*
 * XREFs of ??$Start@$$$V@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800B609C
 * Callers:
 *     ?ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BA138 (-ConnectWireless@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800B68F8 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800BE8CC (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?StartActivity@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800C3910 (-StartActivity@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@.c)
 */

DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::Start<>(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay *this)
{
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(this);
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ShowConnectToWirelessDisplay::StartActivity(this);
  return this;
}
