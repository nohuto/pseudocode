/*
 * XREFs of ??1AddPinSettingAddAdPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC4B4
 * Callers:
 *     ?AddAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE754 (-AddAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::AddAdPin_::_1_::dtor$0 @ 0x1801BE7E8 (_SystemSettings--DataModel--CAddPinSetting--AddAdPin_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingAddAdPin::~AddPinSettingAddAdPin(
        SignInOptionsPageTelemetry::AddPinSettingAddAdPin *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingAddAdPin::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
