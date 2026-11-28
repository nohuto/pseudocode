/*
 * XREFs of ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18006ED60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180136B5C (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x180151524 (--1CDesktopBrowser@@IEAA@XZ.c)
 */

LRESULT __fastcall CDesktopBrowser::s_DesktopWndProc(HWND a1, UINT Msg, WPARAM wParam, CDesktopBrowser **lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = (volatile signed __int32 *)*lParam;
    if ( !*lParam || (int)CDesktopBrowser::_Initialize(*lParam, a1) < 0 )
      return 0LL;
    _InterlockedIncrement(WindowLongPtrW + 35);
    SetWindowLongPtrW(a1, 0, (LONG_PTR)WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(a1, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 35);
  v9 = CDesktopBrowser::_WndProcBS((CDesktopBrowser *)WindowLongPtrW, a1, Msg, wParam, (LPARAM)lParam);
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 35, 0xFFFFFFFF) == 1 )
  {
    CDesktopBrowser::~CDesktopBrowser((CDesktopBrowser *)WindowLongPtrW);
    CZeroInitNew::operator delete((void *)WindowLongPtrW);
  }
  return v9;
}
