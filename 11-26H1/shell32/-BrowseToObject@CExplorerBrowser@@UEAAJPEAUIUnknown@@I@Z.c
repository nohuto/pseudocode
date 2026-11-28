/*
 * XREFs of ?BrowseToObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@I@Z @ 0x180323420
 * Callers:
 *     <none>
 * Callees:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180029A40 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::BrowseToObject(CExplorerBrowser *this, struct IUnknown *a2, unsigned int a3)
{
  int v5; // edi
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  pidl = 0LL;
  v5 = SHGetIDListFromObject(a2, &pidl);
  if ( v5 >= 0 )
  {
    if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
      *((_DWORD *)this + 141) |= 0x200u;
    v5 = CExplorerBrowser::BrowseObject(
           (CExplorerBrowser *)((char *)this - 16),
           (const struct _ITEMIDLIST_RELATIVE *)pidl,
           a3);
    ILFree(pidl);
  }
  return (unsigned int)v5;
}
