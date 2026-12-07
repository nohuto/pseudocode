/*
 * XREFs of IsNavigationTreeWindow
 * Callers:
 *     ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     wcscmp_0
 */

bool __fastcall IsNavigationTreeWindow(HWND hWnd)
{
  bool result; // al
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  result = 0;
  if ( hWnd )
  {
    memset_0(ClassName, 0, sizeof(ClassName));
    if ( GetClassNameW(hWnd, ClassName, 64) > 0 && !wcscmp_0(ClassName, L"SysTreeView32") )
    {
      return 1;
    }
  }
  return result;
}
