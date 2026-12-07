/*
 * XREFs of ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

signed int __fastcall OpenFolder(ITEMIDLIST *a1, __int64 a2, struct IBindCtx *a3)
{
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a1, a3, 0x20000000) )
  {
    return -2147418113;
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.fMask = 1036;
  pExecInfo.nShow = 1;
  pExecInfo.lpIDList = a1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
