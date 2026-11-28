/*
 * XREFs of ??1DelayLockListGetRestrictionText@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D6434
 * Callers:
 *     ?GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801D6B60 (-GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     _SystemSettings::DataModel::CDelayLockList::GetRestrictionText_::_1_::dtor$0 @ 0x1801D6CCC (_SystemSettings--DataModel--CDelayLockList--GetRestrictionText_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::~DelayLockListGetRestrictionText(
        SignInOptionsPageTelemetry::DelayLockListGetRestrictionText *this)
{
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetRestrictionText::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
