/*
 * XREFs of ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x180329B9C
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18032AA10 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18032A90C (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 */

void __fastcall _BFSFGetDisplayInfo(struct BFSF *a1, struct tagTVDISPINFOW *a2)
{
  const ITEMIDLIST *v4; // rsi
  struct IBindCtx *v5; // r8
  IShellFolder *v6; // rcx
  bool v7; // zf
  int v8; // eax
  int piIndexSel[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h]

  if ( (a2->item.mask & 0x63) != 0 )
  {
    v4 = (const ITEMIDLIST *)_BFSFUpdateISHCache(
                               a1,
                               a2->item.hItem,
                               (const struct _ITEMIDLIST_RELATIVE *)a2->item.lParam);
    if ( v4 )
    {
      v6 = (IShellFolder *)*((_QWORD *)a1 + 12);
      if ( v6 )
      {
        v7 = (a2->item.mask & 0x22) == 0;
        v10 = 0LL;
        *(_OWORD *)piIndexSel = 0LL;
        if ( !v7 )
        {
          a2->item.iImage = SHMapPIDLToSystemImageListIndex(v6, v4, &piIndexSel[2]);
          a2->item.iSelectedImage = piIndexSel[2];
        }
        if ( (a2->item.mask & 0x40) != 0 )
        {
          v8 = SHGetAttributesWithBindCtx(*((struct IShellFolder **)a1 + 12), v4, v5, 0x80000000);
          a2->item.cChildren = v8 != 0;
          piIndexSel[3] = v8 != 0;
        }
        if ( (a2->item.mask & 1) != 0 )
          DisplayNameOfW(*((_QWORD *)a1 + 12), v4, 1u, a2->item.pszText, a2->item.cchTextMax);
      }
    }
  }
}
