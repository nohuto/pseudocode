/*
 * XREFs of ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::_SelectFromPreviousView(LPITEMIDLIST *this, IUnknown *punk)
{
  unsigned int v4; // edi
  const struct _ITEMIDLIST_RELATIVE *v6; // rax
  const ITEMIDLIST *v7; // rcx
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rbx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  v4 = 1;
  if ( (CDefView::_GetCommonDialogViewFlags((CDefView *)this) & 0x22) == 0 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v6 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(this[101], ppidl);
    if ( !(unsigned int)ILIsEmpty(v6) )
    {
      v8 = ILCloneFirst(v7);
      v9 = (ITEMIDLIST *)v8;
      if ( v8 )
      {
        v4 = CDefView::SelectItem((IShellFolder **)this, v8, 1073741853);
        ILFree(v9);
      }
    }
    ILFree(ppidl);
  }
  return v4;
}
