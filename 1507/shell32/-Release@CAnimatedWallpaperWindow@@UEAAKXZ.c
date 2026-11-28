/*
 * XREFs of ?Release@CAnimatedWallpaperWindow@@UEAAKXZ @ 0x1804BD6A0
 * Callers:
 *     ?Release@CAnimatedWallpaperWindow@@WBA@EAAKXZ @ 0x180173560 (-Release@CAnimatedWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?Release@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x180173570 (-Release@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CAnimatedWallpaperWindow::Release(CAnimatedWallpaperWindow *this)
{
  return CWallpaperWindow::Release(this);
}
