/*
 * XREFs of ??1AddPinSettingGetProperty@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC614
 * Callers:
 *     ?GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2610 (-GetProperty@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     _SystemSettings::DataModel::CAddPinSetting::GetProperty_::_1_::dtor$0 @ 0x1801C2816 (_SystemSettings--DataModel--CAddPinSetting--GetProperty_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingGetProperty::~AddPinSettingGetProperty(
        SignInOptionsPageTelemetry::AddPinSettingGetProperty *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingGetProperty::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
