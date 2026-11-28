/*
 * XREFs of ??1AirplaneModeEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x18018ECB8
 * Callers:
 *     ?SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180192700 (-SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     _SystemSettings::DataModel::CRadioAirplaneMode::SetValue_::_1_::dtor$2 @ 0x180192929 (_SystemSettings--DataModel--CRadioAirplaneMode--SetValue_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall RadioSettingsTelemetry::AirplaneModeEnabledActivity::~AirplaneModeEnabledActivity(
        RadioSettingsTelemetry::AirplaneModeEnabledActivity *this)
{
  *(_QWORD *)this = &RadioSettingsTelemetry::AirplaneModeEnabledActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
