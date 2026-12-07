/*
 * XREFs of ?_TrayCommand@CShellDispatch@@IEAAJI@Z
 * Callers:
 *     ?CascadeWindows@CShellDispatch@@UEAAJXZ
 *     ?EjectPC@CShellDispatch@@UEAAJXZ
 *     ?FileRun@CShellDispatch@@UEAAJXZ
 *     ?FindComputer@CShellDispatch@@UEAAJXZ
 *     ?FindFiles@CShellDispatch@@UEAAJXZ
 *     ?Help@CShellDispatch@@UEAAJXZ
 *     ?MinimizeAll@CShellDispatch@@UEAAJXZ
 *     ?RefreshMenu@CShellDispatch@@UEAAJXZ
 *     ?SearchCommand@CShellDispatch@@UEAAJXZ
 *     ?SetTime@CShellDispatch@@UEAAJXZ
 *     ?ShutdownWindows@CShellDispatch@@UEAAJXZ
 *     ?Suspend@CShellDispatch@@UEAAJXZ
 *     ?TileHorizontally@CShellDispatch@@UEAAJXZ
 *     ?TileVertically@CShellDispatch@@UEAAJXZ
 *     ?ToggleDesktop@CShellDispatch@@UEAAJXZ
 *     ?TrayProperties@CShellDispatch@@UEAAJXZ
 *     ?UndoMinimizeALL@CShellDispatch@@UEAAJXZ
 *     ?WindowsSecurity@CShellDispatch@@UEAAJXZ
 *     ?WindowSwitcher@CShellDispatch@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CShellDispatch::_TrayCommand(CShellDispatch *this, unsigned int a2)
{
  HWND WindowW; // rax
  HWND v4; // rbx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 4) )
  {
    return 2147942405LL;
  }
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  v4 = WindowW;
  if ( WindowW )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    AllowSetForegroundWindow(dwProcessId);
    PostMessageW(v4, 0x111u, a2, 0LL);
  }
  return 0LL;
}
