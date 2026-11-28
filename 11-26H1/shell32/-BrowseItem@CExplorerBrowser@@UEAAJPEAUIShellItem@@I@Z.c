/*
 * XREFs of ?BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x180323360
 * Callers:
 *     <none>
 * Callees:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180029A40 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::BrowseItem(CExplorerBrowser *this, IUnknown *a2, unsigned int a3)
{
  int v5; // ebx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  pidl = 0LL;
  v5 = SHGetIDListFromObject(a2, &pidl);
  if ( v5 >= 0 )
  {
    v5 = CExplorerBrowser::BrowseObject(
           (CExplorerBrowser *)((char *)this - 8),
           (const struct _ITEMIDLIST_RELATIVE *)pidl,
           a3);
    ILFree(pidl);
  }
  return (unsigned int)v5;
}
