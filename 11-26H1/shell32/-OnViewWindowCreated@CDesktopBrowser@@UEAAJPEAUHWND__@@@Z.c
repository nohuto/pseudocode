/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1804D5BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800F9418 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800F94DC (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnViewWindowCreated(HWND *this, HWND a2)
{
  CDesktopBrowser *v2; // rbx
  HWND Listview; // rax
  __int64 v4; // rdx

  if ( *((_DWORD *)this + 60) > 1u )
  {
    v2 = (CDesktopBrowser *)(this - 7);
    Listview = (HWND)CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[12]);
    CDesktopBrowser::UpdateViewSize(v2, v4, Listview);
  }
  return 0LL;
}
