/*
 * XREFs of ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x18025A274
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18025B010 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C11A0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18025AF14 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 */

void __fastcall _BFSFGetDisplayInfo(struct BFSF *a1, struct tagTVDISPINFOW *a2)
{
  const ITEMIDLIST *v4; // rax
  __int64 v5; // r8
  int v6; // edi
  const ITEMIDLIST *v7; // rbp
  IShellFolder *v8; // rcx
  int piIndexSel[6]; // [rsp+58h] [rbp-20h] BYREF

  if ( (a2->item.mask & 0x63) != 0 )
  {
    v4 = (const ITEMIDLIST *)_BFSFUpdateISHCache(
                               a1,
                               a2->item.hItem,
                               (const struct _ITEMIDLIST_RELATIVE *)a2->item.lParam);
    v6 = 0;
    v7 = v4;
    if ( v4 )
    {
      v8 = (IShellFolder *)*((_QWORD *)a1 + 12);
      if ( v8 )
      {
        if ( (a2->item.mask & 0x22) != 0 )
        {
          a2->item.iImage = SHMapPIDLToSystemImageListIndex(v8, v4, piIndexSel);
          a2->item.iSelectedImage = piIndexSel[0];
        }
        if ( (a2->item.mask & 0x40) != 0 )
        {
          LOBYTE(v6) = (unsigned int)SHGetAttributesWithBindCtx(*((IShellFolder **)a1 + 12), v7, v5, 0x80000000) != 0;
          a2->item.cChildren = v6;
        }
        if ( (a2->item.mask & 1) != 0 )
          DisplayNameOfW(
            *((CControlPanelCategoryFolder **)a1 + 12),
            (const struct _ITEMID_CHILD *)v7,
            1u,
            a2->item.pszText,
            a2->item.cchTextMax);
      }
    }
  }
}
