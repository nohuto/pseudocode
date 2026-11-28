/*
 * XREFs of ??1LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800C9208
 * Callers:
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800D0674 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 *     _CDisplayData::_LoadDisplayDataViaLegacyMode_::_1_::dtor$0 @ 0x1800D089D (_CDisplayData--_LoadDisplayDataViaLegacyMode_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::~LoadDisplayDataViaLegacy(
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy *this)
{
  *(_QWORD *)this = &DisplaySettingsTelemetry::CDisplaySettingsTelemetry::LoadDisplayDataViaLegacy::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
