/*
 * XREFs of ?GetWindow@CDesktopBrowser@@UEAAJPEAPEAUHWND__@@@Z @ 0x180070DC0
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::GetWindow(CDesktopBrowser *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 18);
  return 0LL;
}
