/*
 * XREFs of ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18008385C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180084BBC (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     _ILIsParent @ 0x1800C871C (_ILIsParent.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18011EED0 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_SelectFromPreviousView(CDefView *this, IUnknown *punk)
{
  unsigned int v4; // ebx
  _WORD *v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  if ( (CDefView::_GetCommonDialogViewFlags(this) & 0x22) == 0 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v6 = (_WORD *)ILIsParent(*((_QWORD *)this + 89), ppidl, 0LL);
    if ( v6 && *v6 && (int)SHILCloneFirst(v6, &pv) >= 0 )
    {
      v4 = CDefView::SelectItem(this, (const struct _ITEMID_CHILD *)pv, 0x4000001Du);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(ppidl);
  }
  return v4;
}
