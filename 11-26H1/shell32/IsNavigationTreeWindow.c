/*
 * XREFs of IsNavigationTreeWindow @ 0x1804CBF94
 * Callers:
 *     ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z @ 0x1804CBCE4 (-DetectFocusedPane@KeyboardPaneResizer@@SA-AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     wcscmp_0 @ 0x1805CBA5C (wcscmp_0.c)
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
      return 1;
  }
  return result;
}
