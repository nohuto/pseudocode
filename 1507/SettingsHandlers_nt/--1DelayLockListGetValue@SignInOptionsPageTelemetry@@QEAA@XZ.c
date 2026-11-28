/*
 * XREFs of ??1DelayLockListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D6460
 * Callers:
 *     ?GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801D6CE0 (-GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::DataModel::CDelayLockList::GetValue_::_1_::dtor$0 @ 0x1801D6DBC (_SystemSettings--DataModel--CDelayLockList--GetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListGetValue::~DelayLockListGetValue(
        SignInOptionsPageTelemetry::DelayLockListGetValue *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetValue::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
