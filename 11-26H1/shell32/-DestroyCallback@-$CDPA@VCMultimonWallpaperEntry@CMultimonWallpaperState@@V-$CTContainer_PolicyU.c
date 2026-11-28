/*
 * XREFs of ?DestroyCallback@?$CDPA@VCMultimonWallpaperEntry@CMultimonWallpaperState@@V?$CTContainer_PolicyUnOwned@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@@@QEAAXP6AHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z1@Z @ 0x1800E9A10
 * Callers:
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800E8D40 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<CMultimonWallpaperState::CMultimonWallpaperEntry,CTContainer_PolicyUnOwned<CMultimonWallpaperState::CMultimonWallpaperEntry>>::DestroyCallback(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_DeleteCB<CMultimonWallpaperState::CMultimonWallpaperEntry>, 0LL);
    *a1 = 0LL;
  }
}
