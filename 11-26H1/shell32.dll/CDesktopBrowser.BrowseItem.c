/*
 * XREFs of ?BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopBrowser::BrowseItem(CDesktopBrowser *this, IUnknown *a2, unsigned int a3)
{
  HRESULT v5; // ebx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  pidl = 0LL;
  v5 = SHGetIDListFromObject(a2, &pidl);
  if ( v5 >= 0 )
  {
    v5 = CDesktopBrowser::BrowseObject((CDesktopBrowser *)((char *)this - 8), pidl, (struct IBindCtx *)a3);
    ILFree(pidl);
  }
  return (unsigned int)v5;
}
