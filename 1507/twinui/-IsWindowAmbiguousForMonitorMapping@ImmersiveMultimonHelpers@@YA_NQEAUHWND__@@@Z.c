/*
 * XREFs of ?IsWindowAmbiguousForMonitorMapping@ImmersiveMultimonHelpers@@YA_NQEAUHWND__@@@Z @ 0x180242C10
 * Callers:
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18026EF00 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 *     ?_GetMonitorForTaskManOperation@CImmersiveLauncher@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18028A1B4 (-_GetMonitorForTaskManOperation@CImmersiveLauncher@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

char __fastcall ImmersiveMultimonHelpers::IsWindowAmbiguousForMonitorMapping(HWND hWnd, HWND a2)
{
  int ClassNameW; // eax
  char v4; // bl
  tagRECT Rect; // [rsp+30h] [rbp-238h] BYREF
  WCHAR ClassName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !hWnd
    || hWnd == GetShellWindow()
    || hWnd == GetDesktopWindow()
    || !IsWindowVisible(hWnd)
    || !GetWindowRect(hWnd, &Rect)
    || IsRectEmpty(&Rect) )
  {
    return 1;
  }
  ClassNameW = GetClassNameW(hWnd, ClassName, 260);
  v4 = 1;
  if ( ClassNameW > 0 && CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2 )
    return CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) == 2;
  return v4;
}
