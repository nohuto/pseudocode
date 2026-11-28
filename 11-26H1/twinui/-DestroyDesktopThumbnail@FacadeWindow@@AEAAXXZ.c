/*
 * XREFs of ?DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ @ 0x18036A130
 * Callers:
 *     ?DestroyFacade@FacadeWindow@@UEAAJXZ @ 0x18036A160 (-DestroyFacade@FacadeWindow@@UEAAJXZ.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x18036A5A0 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall FacadeWindow::DestroyDesktopThumbnail(FacadeWindow *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
}
