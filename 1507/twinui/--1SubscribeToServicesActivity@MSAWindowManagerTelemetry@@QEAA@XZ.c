/*
 * XREFs of ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1800D7834
 * Callers:
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D5F60 (-SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _MsaWindowManagerImpl::SubscribeToServices_::_1_::dtor$0 @ 0x18016466F (_MsaWindowManagerImpl--SubscribeToServices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
