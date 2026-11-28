/*
 * XREFs of ??1InvokeMSAPinReset@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD000
 * Callers:
 *     ?InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801C6B70 (-InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::DataModel::InvokeMSAPinReset_::_1_::dtor$0 @ 0x1801C6C08 (_SystemSettings--DataModel--InvokeMSAPinReset_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::InvokeMSAPinReset::~InvokeMSAPinReset(
        SignInOptionsPageTelemetry::InvokeMSAPinReset *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::InvokeMSAPinReset::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
