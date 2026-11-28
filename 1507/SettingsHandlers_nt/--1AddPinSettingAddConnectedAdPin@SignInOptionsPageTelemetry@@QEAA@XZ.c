/*
 * XREFs of ??1AddPinSettingAddConnectedAdPin@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC4E0
 * Callers:
 *     ?AddConnectedAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801BE7FC (-AddConnectedAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::AddConnectedAdPin_::_1_::dtor$0 @ 0x1801BE890 (_SystemSettings--DataModel--CAddPinSetting--AddConnectedAdPin_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingAddConnectedAdPin::~AddPinSettingAddConnectedAdPin(
        SignInOptionsPageTelemetry::AddPinSettingAddConnectedAdPin *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingAddConnectedAdPin::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
