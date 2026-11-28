/*
 * XREFs of ?SetViewFramework@CLauncherPager@@UEAAJPEAUIViewFramework@@@Z @ 0x18029E7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 */

__int64 __fastcall CLauncherPager::SetViewFramework(CLauncherPager *this, struct IViewFramework *a2)
{
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 6, (__int64)a2);
  return 0LL;
}
