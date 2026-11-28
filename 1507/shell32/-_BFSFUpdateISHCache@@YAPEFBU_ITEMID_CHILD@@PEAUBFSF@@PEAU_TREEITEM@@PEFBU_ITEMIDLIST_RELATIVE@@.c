/*
 * XREFs of ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18025AF14
 * Callers:
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x18025A274 (-_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18025A8B8 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x18025A344 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

const struct _ITEMID_CHILD *__fastcall _BFSFUpdateISHCache(struct BFSF *a1, struct _TREEITEM *a2, const ITEMIDLIST *a3)
{
  struct _TREEITEM *v5; // rsi
  ITEMIDLIST *v6; // rax
  ITEMIDLIST *v7; // r14
  bool v8; // zf

  if ( !a3 || !a1 )
    return 0LL;
  v5 = (struct _TREEITEM *)SendMessageW(*((HWND *)a1 + 9), 0x110Au, 3uLL, (LPARAM)a2);
  if ( v5 == *((struct _TREEITEM **)a1 + 11) )
  {
    if ( *((_QWORD *)a1 + 12) )
      return (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 12);
  if ( v5 )
  {
    v6 = _BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), v5);
    v7 = v6;
    if ( v6 )
    {
      SHBindToObject(0LL, v6, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)a1 + 12);
      CoTaskMemFree(v7);
    }
  }
  else
  {
    SHBindToFolderIDListParent(0LL, a3, &GUID_000214e6_0000_0000_c000_000000000046, (void **)a1 + 12, 0LL);
  }
  v8 = *((_QWORD *)a1 + 12) == 0LL;
  *((_QWORD *)a1 + 11) = v5;
  if ( !v8 )
    return (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  else
    return 0LL;
}
