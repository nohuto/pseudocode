/*
 * XREFs of ??1ForgotPinActionInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BCF50
 * Callers:
 *     ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C55E0 (-Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::CForgotPinSetting::Invoke_::_1_::dtor$0 @ 0x1801C5742 (_SystemSettings--DataModel--CForgotPinSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::ForgotPinActionInvoke::~ForgotPinActionInvoke(
        SignInOptionsPageTelemetry::ForgotPinActionInvoke *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::ForgotPinActionInvoke::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
