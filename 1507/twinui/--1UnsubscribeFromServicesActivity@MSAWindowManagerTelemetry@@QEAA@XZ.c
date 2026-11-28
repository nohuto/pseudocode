/*
 * XREFs of ??1UnsubscribeFromServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x180131514
 * Callers:
 *     ?UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x180130F40 (-UnsubscribeFromServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _MsaWindowManagerImpl::UnsubscribeFromServices_::_1_::dtor$0 @ 0x18016719F (_MsaWindowManagerImpl--UnsubscribeFromServices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::~UnsubscribeFromServicesActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&MSAWindowManagerTelemetry::UnsubscribeFromServicesActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
