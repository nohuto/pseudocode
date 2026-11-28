/*
 * XREFs of ??$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800B6058
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800B9BBC (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 *     ?ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z @ 0x1800C324C (-ShowDpiSignoutPromptDialog@CDisplayDataSingleton@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800B68F8 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800BE8CC (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?StartActivity@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXXZ @ 0x1800C3750 (-StartActivity@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAAXX.c)
 */

DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *__fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::Start<>(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *this)
{
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(this);
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::`vftable';
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::StartActivity(this);
  return this;
}
