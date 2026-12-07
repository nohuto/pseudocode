/*
 * XREFs of ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 */

LRESULT __fastcall CDesktopBrowser::s_DesktopWndProc(HWND hWnd, UINT Msg, WPARAM wParam, CDesktopBrowser **lParam)
{
  CDesktopBrowser *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg != 129 )
  {
    WindowLongPtrW = (CDesktopBrowser *)GetWindowLongPtrW(hWnd, 0);
    if ( !WindowLongPtrW )
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
LABEL_3:
    _InterlockedIncrement((volatile signed __int32 *)WindowLongPtrW + 35);
    v9 = CDesktopBrowser::_WndProcBS(WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)WindowLongPtrW + 35, 0xFFFFFFFF) == 1 )
    {
      CDesktopBrowser::~CDesktopBrowser(WindowLongPtrW);
      operator delete(WindowLongPtrW, (const struct std::nothrow_t *)0x3C0);
    }
    return v9;
  }
  WindowLongPtrW = *lParam;
  if ( *lParam && (int)CDesktopBrowser::_Initialize(*lParam, hWnd) >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)WindowLongPtrW + 35);
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
    goto LABEL_3;
  }
  return 0LL;
}
