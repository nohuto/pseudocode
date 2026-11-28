/*
 * XREFs of ??1AddPinSettingAddLocalPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC50C
 * Callers:
 *     ?AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE8A4 (-AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::AddLocalPin_::_1_::dtor$0 @ 0x1801BEB1D (_SystemSettings--DataModel--CAddPinSetting--AddLocalPin_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingAddLocalPin::~AddPinSettingAddLocalPin(
        SignInOptionsPageTelemetry::AddPinSettingAddLocalPin *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingAddLocalPin::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
