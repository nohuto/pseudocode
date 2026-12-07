/*
 * XREFs of ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z
 *     ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall IsFileJunctionOrFolderShortcutItem(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  _BOOL8 result; // rax
  int v4; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v5; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  result = 1;
  if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 1614807040LL, &v4) )
  {
    v5 = 0LL;
    if ( (int)GetItemNamespaceCLSID(a1, &v5) < 0 || !_(&v5, &CLSID_FolderShortcut) )
    {
      return 0;
    }
  }
  return result;
}
