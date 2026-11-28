/*
 * XREFs of ??1InvokeLocalPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BCFD4
 * Callers:
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801C6898 (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     _SystemSettings::DataModel::InvokeLocalPinReset_::_1_::dtor$0 @ 0x1801C6B2D (_SystemSettings--DataModel--InvokeLocalPinReset_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::InvokeLocalPinReset::~InvokeLocalPinReset(
        SignInOptionsPageTelemetry::InvokeLocalPinReset *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeLocalPinReset::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
