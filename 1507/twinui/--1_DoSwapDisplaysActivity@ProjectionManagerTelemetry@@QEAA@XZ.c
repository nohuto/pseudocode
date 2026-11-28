/*
 * XREFs of ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180444CB0
 * Callers:
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x180448A20 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoSwapDisplaysActivity::~_DoSwapDisplaysActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
