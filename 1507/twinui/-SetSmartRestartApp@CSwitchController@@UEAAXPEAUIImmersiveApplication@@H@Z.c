/*
 * XREFs of ?SetSmartRestartApp@CSwitchController@@UEAAXPEAUIImmersiveApplication@@H@Z @ 0x1801DE850
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1801DE65C (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 */

void __fastcall CSwitchController::SetSmartRestartApp(
        CSwitchController *this,
        struct IImmersiveApplication *a2,
        int a3)
{
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 6, (__int64)a2);
  if ( a3 )
    GetFutureFileTime(0x3A98u, (struct _FILETIME *)this + 7);
  else
    *((FILETIME *)this + 7) = CSwitchController::c_ftEmpty;
}
