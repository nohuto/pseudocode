/*
 * XREFs of ??1VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x1804EDF60
 * Callers:
 *     ?CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1804EE260 (-CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::~VirtualDesktopCreatedActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
