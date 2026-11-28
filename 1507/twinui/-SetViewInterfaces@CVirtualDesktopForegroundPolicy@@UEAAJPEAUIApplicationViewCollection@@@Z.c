/*
 * XREFs of ?SetViewInterfaces@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x1800C66C0
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CBEF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 */

__int64 __fastcall CVirtualDesktopForegroundPolicy::SetViewInterfaces(
        CVirtualDesktopForegroundPolicy *this,
        struct IApplicationViewCollection *a2)
{
  Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)this + 5, (__int64)a2);
  return 0LL;
}
