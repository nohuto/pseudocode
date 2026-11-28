/*
 * XREFs of ??1AddPinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BC640
 * Callers:
 *     ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4950 (-Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CAddPinSetting::Invoke_::_1_::dtor$0 @ 0x1801C4B20 (_SystemSettings--DataModel--CAddPinSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::AddPinSettingInvoke::~AddPinSettingInvoke(
        SignInOptionsPageTelemetry::AddPinSettingInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::AddPinSettingInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
