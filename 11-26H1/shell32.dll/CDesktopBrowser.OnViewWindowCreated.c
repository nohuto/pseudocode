/*
 * XREFs of ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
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
