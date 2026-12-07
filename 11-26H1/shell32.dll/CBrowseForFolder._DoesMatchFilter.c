/*
 * XREFs of ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z
 * Callers:
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z
 * Callees:
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z
 *     ?ItemIsUrl@@YAHPEAUIShellItem@@@Z
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CBrowseForFolder::_DoesMatchFilter(
        CBrowseForFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4,
        int a5)
{
  BOOL v6; // ebx
  int v7; // ecx
  int v8; // edx
  __int64 v9; // rdx
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID v14; // [rsp+48h] [rbp-18h] BYREF

  v6 = 0;
  ppvItem = 0LL;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) < 0 )
  {
    return v6;
  }
  v7 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v7 & 2) != 0 )
  {
    v14 = 0LL;
    if ( (int)GetItemNamespaceCLSID(ppvItem, &v14) >= 0 )
    {
      v6 = _(&v14, &CLSID_NetworkServer);
    }
    goto LABEL_26;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    v12 = 0LL;
    if ( (int)SHGetTargetItem(ppvItem, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v12) < 0 )
    {
      goto LABEL_12;
    }
    v14 = 0LL;
    if ( (int)GetItemNamespaceCLSID(v12, &v14) >= 0 && (_(&v14, &CLSID_NetworkShare) || _(&v14, &CLSID_ShellFSFolder)) )
    {
      v6 = 1;
    }
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
    if ( !v6 )
    {
LABEL_12:
      v14 = 0LL;
      if ( (int)GetItemNamespaceCLSID(ppvItem, &v14) >= 0 && _(&v14, &CLSID_NetworkServer) )
      {
        v13 = 0;
        v6 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(
               ppvItem,
               0x10000000LL,
               &v13) == 0;
      }
    }
    goto LABEL_26;
  }
  if ( (v7 & 0x4000) == 0 )
  {
    if ( (v7 & 0x10000) != 0
      || !IsFileJunctionOrFolderShortcutItem(ppvItem)
      || !a5 && (unsigned int)_TreatAsFolder(ppvItem) )
    {
      if ( *(char *)(*((_QWORD *)this + 10) + 40LL) >= 0 )
      {
LABEL_23:
        v13 = 0;
        if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(
               ppvItem,
               0x20000000LL,
               &v13) >= 0
          && !v13 )
        {
          v6 = 1;
        }
        goto LABEL_26;
      }
    }
    else
    {
      v6 = 1;
    }
    if ( !(unsigned int)ItemIsUrl(ppvItem) )
    {
      goto LABEL_23;
    }
  }
LABEL_26:
  v8 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v8 & 9) != 0 )
  {
    if ( !a5 || (v8 & 8) != 0 )
    {
      v9 = 1342177280LL;
    }
    else
    {
      v9 = (*(_DWORD *)(*((_QWORD *)this + 10) + 40LL) & 1u) << 30;
    }
    v13 = 0;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))ppvItem->lpVtbl->GetAttributes)(ppvItem, v9, &v13) >= 0
      && !v13 )
    {
      v6 = 1;
    }
  }
  ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
  return v6;
}
