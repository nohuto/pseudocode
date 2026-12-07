/*
 * XREFs of ?RegisterDesktopClass@@YAXXZ
 * Callers:
 *     SHCreateDesktop
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void RegisterDesktopClass(void)
{
  HWND DesktopWindow; // rax
  HCURSOR ClassLongPtrW; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)CDesktopBrowser::s_DesktopWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.style = 8;
  WndClass.cbWndExtra = 8;
  DesktopWindow = GetDesktopWindow();
  ClassLongPtrW = (HCURSOR)GetClassLongPtrW(DesktopWindow, -12);
  WndClass.hbrBackground = (HBRUSH)2;
  WndClass.hCursor = ClassLongPtrW;
  WndClass.lpszClassName = L"Progman";
  RegisterClassW(&WndClass);
}
