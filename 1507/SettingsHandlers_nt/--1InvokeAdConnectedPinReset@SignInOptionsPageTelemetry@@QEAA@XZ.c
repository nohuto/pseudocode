/*
 * XREFs of ??1InvokeAdConnectedPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BCFA8
 * Callers:
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801C655C (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::InvokeAdConnectedPinReset_::_1_::dtor$0 @ 0x1801C67F5 (_SystemSettings--DataModel--InvokeAdConnectedPinReset_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::InvokeAdConnectedPinReset::~InvokeAdConnectedPinReset(
        SignInOptionsPageTelemetry::InvokeAdConnectedPinReset *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeAdConnectedPinReset::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
