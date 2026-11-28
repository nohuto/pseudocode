/*
 * XREFs of ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z @ 0x180083B20
 * Callers:
 *     ?SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x180063E20 (-SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetWindow@CDefView@@WGI@EAAJPEAPEAUHWND__@@@Z @ 0x180168490 (-GetWindow@CDefView@@WGI@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetWindow(CDefView *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 78);
  return 0LL;
}
