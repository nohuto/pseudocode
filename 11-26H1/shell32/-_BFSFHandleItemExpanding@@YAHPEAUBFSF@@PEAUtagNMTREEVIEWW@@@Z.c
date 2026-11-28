/*
 * XREFs of ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x180329DE4
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18032AA10 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18011A3A0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180329588 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x1803299E4 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180329CA8 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z @ 0x18032A838 (-_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x18032D3AC (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _BFSFHandleItemExpanding(struct BFSF *a1, struct tagNMTREEVIEWW *a2)
{
  HTREEITEM hItem; // rax
  HWND v5; // rcx
  struct _TREEITEM *v6; // rax
  ITEMIDLIST *v7; // r15
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // r12d
  int v13; // edi
  int v14; // r14d
  GUID *v15; // rdx
  HWND v16; // rcx
  void *ppvItem; // [rsp+30h] [rbp-49h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-41h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+48h] [rbp-31h] BYREF
  LPARAM lParam[2]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v22; // [rsp+60h] [rbp-19h]
  __int128 v23; // [rsp+70h] [rbp-9h]
  __int64 v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh] BYREF
  struct _GUID v26; // [rsp+90h] [rbp+17h] BYREF

  if ( a2->action != 2 )
    return 0LL;
  if ( (a2->itemNew.state & 0x40) != 0 )
    return 0LL;
  v22 = 0LL;
  v24 = 0LL;
  hItem = a2->itemNew.hItem;
  *(_OWORD *)lParam = 0LL;
  *(_QWORD *)&v22 = 0x4000000040LL;
  v5 = (HWND)*((_QWORD *)a1 + 9);
  lParam[1] = (LPARAM)hItem;
  v23 = 0LL;
  LODWORD(lParam[0]) = 8;
  SendMessageW(v5, 0x113Fu, 0LL, (LPARAM)lParam);
  v6 = a2->itemNew.hItem;
  if ( !v6 )
  {
    v6 = (struct _TREEITEM *)SendMessageW(*((HWND *)a1 + 9), 0x110Au, 9uLL, 0LL);
    a2->itemNew.hItem = v6;
    if ( !v6 )
      return 0LL;
  }
  v7 = (ITEMIDLIST *)_BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), v6);
  if ( !v7 )
    return 0LL;
  psfParent = 0LL;
  if ( SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent) < 0 )
  {
LABEL_7:
    ILFree(v7);
    return 0LL;
  }
  if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
  {
    v9 = 608;
    v10 = 736LL;
  }
  else if ( (*((_DWORD *)a1 + 10) & 0x4000) != 0 )
  {
    v9 = 96;
    v10 = 224LL;
  }
  else
  {
    v9 = 32;
    v10 = 160LL;
  }
  v11 = *((_QWORD *)a1 + 8);
  if ( !*((_DWORD *)a1 + 28) )
    v10 = v9;
  v20 = 0LL;
  if ( ((unsigned int (__fastcall *)(IShellFolder *, __int64, __int64, __int64 *))psfParent->lpVtbl->EnumObjects)(
         psfParent,
         v11,
         v10,
         &v20) )
  {
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    goto LABEL_7;
  }
  v12 = 0;
  for ( pidl = 0LL;
        !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v20 + 24LL))(v20, 1LL, &pidl);
        ILFree((LPITEMIDLIST)pidl) )
  {
    ppvItem = 0LL;
    if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) < 0 )
      continue;
    v13 = -1;
    v14 = 1;
    if ( (*((_BYTE *)a1 + 40) & 2) != 0 )
    {
      v26 = 0LL;
      if ( (int)GetItemNamespaceCLSID((struct IShellItem *)ppvItem, &v26) < 0 )
        goto LABEL_42;
      if ( !_(&v26, &CLSID_NetworkServer) )
      {
        v15 = &CLSID_NetworkDomain;
LABEL_28:
        if ( !_(&v26, v15) )
          goto LABEL_42;
LABEL_39:
        v13 = 0;
        goto LABEL_42;
      }
      goto LABEL_40;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x1000) != 0 )
    {
      v26 = 0LL;
      if ( (int)GetItemNamespaceCLSID((struct IShellItem *)ppvItem, &v26) < 0 )
        goto LABEL_42;
      v15 = &CLSID_NetworkServer;
      goto LABEL_28;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
    {
      v25 = 0;
      if ( (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(
             ppvItem,
             0x10000000LL,
             &v25) != 1 )
      {
        v26 = 0LL;
        if ( (int)IUnknown_GetClassID(psfParent, &v26) >= 0 && _(&v26, &CLSID_NetworkServer) )
        {
          v14 = 0;
          v13 = -1;
        }
        goto LABEL_42;
      }
      goto LABEL_39;
    }
    if ( !IsFileJunctionOrFolderShortcutItem((struct IShellItem *)ppvItem) )
      goto LABEL_42;
    if ( (*((_DWORD *)a1 + 10) & 0x10000) == 0 && !(unsigned int)_TreatAsFolder((struct IShellItem *)ppvItem) )
    {
      if ( (*((_DWORD *)a1 + 10) & 0x4000) != 0 )
        goto LABEL_39;
LABEL_40:
      v14 = 0;
      goto LABEL_42;
    }
    v13 = 1;
LABEL_42:
    if ( (*((_BYTE *)a1 + 40) & 9) != 0 )
    {
      v25 = 0;
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 1342177280LL, &v25) >= 0 )
        v14 = (v25 & 0x50000000) != 0 ? v14 : 0;
    }
    if ( v13 == -1 && (*((_DWORD *)a1 + 10) & 0x4000) != 0 )
    {
      v25 = 0;
      v13 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 0x20000000LL, &v25) == 0;
    }
    if ( v14 )
    {
      if ( _BFSFAddItemToTree(*((HWND *)a1 + 9), a2->itemNew.hItem, (struct IShellItem *)ppvItem, pidl, v13) )
        ++v12;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  _BFSFSort(a1, a2->itemNew.hItem, psfParent);
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  ILFree(v7);
  if ( !v12 )
  {
    lParam[1] = (LPARAM)a2->itemNew.hItem;
    v16 = (HWND)*((_QWORD *)a1 + 9);
    LODWORD(lParam[0]) = 80;
    HIDWORD(v23) = 0;
    SendMessageW(v16, 0x113Fu, 0LL, (LPARAM)lParam);
  }
  return 1LL;
}
