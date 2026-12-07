/*
 * XREFs of ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     __security_check_cookie
 *     DisplayNameOfW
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
    v4 = (const ITEMIDLIST *)_BFSFUpdateISHCache(a1, a2->item.hItem, (const ITEMIDLIST *)a2->item.lParam);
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
        {
          DisplayNameOfW(*((_QWORD *)a1 + 12), v4, 1u, a2->item.pszText, a2->item.cchTextMax);
        }
      }
    }
  }
}
