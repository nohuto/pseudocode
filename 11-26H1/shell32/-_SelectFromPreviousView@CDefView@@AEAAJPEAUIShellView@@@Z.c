/*
 * XREFs of ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18016FBA0
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18016E8C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x18016FC8C (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18016FD20 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_SelectFromPreviousView(LPITEMIDLIST *this, IUnknown *punk)
{
  unsigned int v4; // edi
  const struct _ITEMIDLIST_RELATIVE *v6; // rax
  const ITEMIDLIST *v7; // rcx
  const struct _ITEMID_CHILD *v8; // rax
  ITEMIDLIST *v9; // rbx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  v4 = 1;
  if ( (CDefView::_GetCommonDialogViewFlags((CDefView *)this) & 0x22) == 0 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v6 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(this[101], ppidl);
    if ( !(unsigned int)ILIsEmpty(v6) )
    {
      v8 = (const struct _ITEMID_CHILD *)ILCloneFirst(v7);
      v9 = (ITEMIDLIST *)v8;
      if ( v8 )
      {
        v4 = CDefView::SelectItem((CDefView *)this, v8, 0x4000001Du);
        ILFree(v9);
      }
    }
    ILFree(ppidl);
  }
  return v4;
}
