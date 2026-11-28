/*
 * XREFs of ??1AddPinSettingAddAadPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC488
 * Callers:
 *     ?AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE6A8 (-AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::AddAadPin_::_1_::dtor$0 @ 0x1801BE740 (_SystemSettings--DataModel--CAddPinSetting--AddAadPin_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingAddAadPin::~AddPinSettingAddAadPin(
        SignInOptionsPageTelemetry::AddPinSettingAddAadPin *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingAddAadPin::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
