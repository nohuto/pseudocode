/*
 * XREFs of ?_TrayCommand@CShellDispatch@@IEAAJI@Z @ 0x180529878
 * Callers:
 *     ?CascadeWindows@CShellDispatch@@UEAAJXZ @ 0x1805285B0 (-CascadeWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?EjectPC@CShellDispatch@@UEAAJXZ @ 0x180528610 (-EjectPC@CShellDispatch@@UEAAJXZ.c)
 *     ?FileRun@CShellDispatch@@UEAAJXZ @ 0x180528810 (-FileRun@CShellDispatch@@UEAAJXZ.c)
 *     ?FindComputer@CShellDispatch@@UEAAJXZ @ 0x180528820 (-FindComputer@CShellDispatch@@UEAAJXZ.c)
 *     ?FindFiles@CShellDispatch@@UEAAJXZ @ 0x180528830 (-FindFiles@CShellDispatch@@UEAAJXZ.c)
 *     ?Help@CShellDispatch@@UEAAJXZ @ 0x180528DA0 (-Help@CShellDispatch@@UEAAJXZ.c)
 *     ?MinimizeAll@CShellDispatch@@UEAAJXZ @ 0x180528FC0 (-MinimizeAll@CShellDispatch@@UEAAJXZ.c)
 *     ?RefreshMenu@CShellDispatch@@UEAAJXZ @ 0x1805290C0 (-RefreshMenu@CShellDispatch@@UEAAJXZ.c)
 *     ?SearchCommand@CShellDispatch@@UEAAJXZ @ 0x1805290D0 (-SearchCommand@CShellDispatch@@UEAAJXZ.c)
 *     ?SetTime@CShellDispatch@@UEAAJXZ @ 0x1805291C0 (-SetTime@CShellDispatch@@UEAAJXZ.c)
 *     ?ShutdownWindows@CShellDispatch@@UEAAJXZ @ 0x1805292F0 (-ShutdownWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?Suspend@CShellDispatch@@UEAAJXZ @ 0x180529300 (-Suspend@CShellDispatch@@UEAAJXZ.c)
 *     ?TileHorizontally@CShellDispatch@@UEAAJXZ @ 0x180529310 (-TileHorizontally@CShellDispatch@@UEAAJXZ.c)
 *     ?TileVertically@CShellDispatch@@UEAAJXZ @ 0x180529320 (-TileVertically@CShellDispatch@@UEAAJXZ.c)
 *     ?ToggleDesktop@CShellDispatch@@UEAAJXZ @ 0x180529330 (-ToggleDesktop@CShellDispatch@@UEAAJXZ.c)
 *     ?TrayProperties@CShellDispatch@@UEAAJXZ @ 0x180529370 (-TrayProperties@CShellDispatch@@UEAAJXZ.c)
 *     ?UndoMinimizeALL@CShellDispatch@@UEAAJXZ @ 0x180529380 (-UndoMinimizeALL@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowSwitcher@CShellDispatch@@UEAAJXZ @ 0x180529390 (-WindowSwitcher@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowsSecurity@CShellDispatch@@UEAAJXZ @ 0x1805293F0 (-WindowsSecurity@CShellDispatch@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellDispatch::_TrayCommand(CShellDispatch *this, unsigned int a2)
{
  unsigned int v2; // ebx
  WPARAM v3; // rsi
  HWND WindowW; // rax
  HWND v5; // rdi
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v5 = WindowW;
    if ( WindowW )
    {
      GetWindowThreadProcessId(WindowW, &dwProcessId);
      AllowSetForegroundWindow(dwProcessId);
      PostMessageW(v5, 0x111u, v3, 0LL);
    }
  }
  return v2;
}
