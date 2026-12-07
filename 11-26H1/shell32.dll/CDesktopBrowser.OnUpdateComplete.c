/*
 * XREFs of ?OnUpdateComplete@CDesktopBrowser@@UEAAXPEAUIWallpaperWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 */

void __fastcall CDesktopBrowser::OnUpdateComplete(HWND *this, struct IWallpaperWindow *a2)
{
  CDesktopBrowser *v3; // rcx
  HWND Listview; // rax

  if ( *((_BYTE *)this + 716) )
  {
    InvalidateRect(this[9], 0LL, 1);
    InvalidateRect(this[10], 0LL, 1);
    Listview = (HWND)CDesktopBrowser::_GetListview(v3, this[10]);
    InvalidateRect(Listview, 0LL, 1);
  }
}
