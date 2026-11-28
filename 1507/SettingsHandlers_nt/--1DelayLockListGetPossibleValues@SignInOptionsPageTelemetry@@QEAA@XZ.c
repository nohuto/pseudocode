/*
 * XREFs of ??1DelayLockListGetPossibleValues@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D6408
 * Callers:
 *     _SystemSettings::DataModel::CDelayLockList::GetPossibleValues_::_1_::dtor$0 @ 0x1801D6819 (_SystemSettings--DataModel--CDelayLockList--GetPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListGetPossibleValues::~DelayLockListGetPossibleValues(
        SignInOptionsPageTelemetry::DelayLockListGetPossibleValues *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetPossibleValues::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
