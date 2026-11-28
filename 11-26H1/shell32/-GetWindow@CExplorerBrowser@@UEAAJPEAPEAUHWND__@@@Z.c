/*
 * XREFs of ?GetWindow@CExplorerBrowser@@UEAAJPEAPEAUHWND__@@@Z @ 0x1801DA910
 * Callers:
 *     ?GetWindow@CExplorerBrowser@@WHA@EAAJPEAPEAUHWND__@@@Z @ 0x180324AC0 (-GetWindow@CExplorerBrowser@@WHA@EAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindow@CExplorerBrowser@@WLI@EAAJPEAPEAUHWND__@@@Z @ 0x180324AD0 (-GetWindow@CExplorerBrowser@@WLI@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::GetWindow(CExplorerBrowser *this, HWND *a2)
{
  HWND v2; // rax
  HWND v3; // rcx
  __int64 result; // rax

  v2 = (HWND)*((_QWORD *)this + 33);
  if ( v2 )
  {
    *a2 = v2;
    return 0LL;
  }
  v3 = (HWND)*((_QWORD *)this + 32);
  result = 2147500037LL;
  if ( v3 )
  {
    *a2 = v3;
    return 0LL;
  }
  return result;
}
