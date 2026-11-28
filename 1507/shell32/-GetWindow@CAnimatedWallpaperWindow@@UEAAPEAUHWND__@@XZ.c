/*
 * XREFs of ?GetWindow@CAnimatedWallpaperWindow@@UEAAPEAUHWND__@@XZ @ 0x180173540
 * Callers:
 *     ?GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ @ 0x180173530 (-GetWindow@CAnimatedWallpaperWindow@@WCI@EAAPEAUHWND__@@XZ.c)
 * Callees:
 *     <none>
 */

HWND __fastcall CAnimatedWallpaperWindow::GetWindow(CAnimatedWallpaperWindow *this)
{
  return (HWND)*((_QWORD *)this - 1);
}
