/*
 * XREFs of ??1PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD02C
 * Callers:
 *     _SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1801C0C9D (_SystemSettings--DataModel--CPinList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::~PinListDoGetValueAsyncWork(
        SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
