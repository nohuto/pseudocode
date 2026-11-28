/*
 * XREFs of ?GetCachedBitmap@CAnimatedWallpaperWindow@@UEAAPEAUHBITMAP__@@HH@Z @ 0x1804BD300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HBITMAP __fastcall CAnimatedWallpaperWindow::GetCachedBitmap(CAnimatedWallpaperWindow *this, int a2, int a3)
{
  HBITMAP result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 28) == a2 && *((_DWORD *)this + 29) == a3 )
    return (HBITMAP)*((_QWORD *)this + 13);
  return result;
}
