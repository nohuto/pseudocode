/*
 * XREFs of ??1TMAppArrange@TabletModeTelemetry@@QEAA@XZ @ 0x1804CE5A8
 * Callers:
 *     ??4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804CE5D4 (--4TMAppArrange@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??_EWindowArrangementView@@UEAAPEAXI@Z @ 0x1804CE750 (--_EWindowArrangementView@@UEAAPEAXI@Z.c)
 *     ?Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804CFCE0 (-Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WIN.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TabletModeTelemetry::TMAppArrange::~TMAppArrange(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&TabletModeTelemetry::TMAppArrange::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
