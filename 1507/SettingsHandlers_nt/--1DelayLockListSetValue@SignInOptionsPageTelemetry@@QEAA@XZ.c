/*
 * XREFs of ??1DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D64B8
 * Callers:
 *     _SystemSettings::DataModel::CDelayLockList::SetValue_::_1_::dtor$0 @ 0x1801D76FC (_SystemSettings--DataModel--CDelayLockList--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListSetValue::~DelayLockListSetValue(
        SignInOptionsPageTelemetry::DelayLockListSetValue *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListSetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
