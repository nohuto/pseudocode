/*
 * XREFs of ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804D5C28
 * Callers:
 *     ?BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1804D3B30 (-BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

signed int __fastcall OpenFolder(ITEMIDLIST *a1, __int64 a2, struct IBindCtx *a3)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a1, a3, 0x20000000) )
    return -2147418113;
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.fMask = 1036;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a1;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0;
  else
    return ResultFromKnownLastError();
}
