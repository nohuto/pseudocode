/*
 * XREFs of ??1DelayLockListInitPossibleValues@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D648C
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D93D8 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CDelayLockList::_InitPossibleValues_::_1_::dtor$0 @ 0x1801D9829 (_SystemSettings--DataModel--CDelayLockList--_InitPossibleValues_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::~DelayLockListInitPossibleValues(
        SignInOptionsPageTelemetry::DelayLockListInitPossibleValues *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListInitPossibleValues::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
