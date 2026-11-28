/*
 * XREFs of ??1CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x1801BC55C
 * Callers:
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ @ 0x18001C398 (-OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ.c)
 *     ??1XamlLauncherState@@UEAA@XZ @ 0x18036F7DC (--1XamlLauncherState@@UEAA@XZ.c)
 *     ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370300 (-OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OneStartTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
