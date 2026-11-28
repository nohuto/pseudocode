/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UEAAHPEAUIWallpaperWindow@@@Z @ 0x1804D5A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDesktopBrowser::OnAnimationComplete(CDesktopBrowser *this, struct IWallpaperWindow *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 172);
  if ( v2 )
    *((_DWORD *)this + 172) = v2 - 1;
  return *((_QWORD *)this + 85) == (_QWORD)a2;
}
