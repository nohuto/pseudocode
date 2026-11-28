/*
 * XREFs of IsDesktopWindow @ 0x18050DB84
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804DEFF8 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

_BOOL8 __fastcall IsDesktopWindow(HWND hWnd)
{
  WCHAR ClassName[80]; // [rsp+20h] [rbp-B8h] BYREF

  memset_0(ClassName, 0, sizeof(ClassName));
  GetClassNameW(hWnd, ClassName, 80);
  return !lstrcmpW(ClassName, L"Progman") && hWnd == GetShellWindow();
}
