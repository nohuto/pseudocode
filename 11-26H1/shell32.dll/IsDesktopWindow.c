/*
 * XREFs of IsDesktopWindow
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 __fastcall IsDesktopWindow(HWND hWnd)
{
  WCHAR ClassName[80]; // [rsp+20h] [rbp-B8h] BYREF

  memset_0(ClassName, 0, sizeof(ClassName));
  GetClassNameW(hWnd, ClassName, 80);
  return !lstrcmpW(ClassName, L"Progman") && hWnd == GetShellWindow();
}
