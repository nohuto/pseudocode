/*
 * XREFs of ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18025BCC0
 * Callers:
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18025D7C0 (-_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     SHGetTargetItem @ 0x18004B7CC (SHGetTargetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180259CC4 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?ItemIsUrl@@YAHPEAUIShellItem@@@Z @ 0x180259D98 (-ItemIsUrl@@YAHPEAUIShellItem@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x18025DA10 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     GetItemNamespaceCLSID @ 0x180501524 (GetItemNamespaceCLSID.c)
 */

_BOOL8 __fastcall CBrowseForFolder::_DoesMatchFilter(
        CBrowseForFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4,
        int a5)
{
  BOOL v6; // esi
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // ecx
  unsigned int v13; // r14d
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-30h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v16; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]

  v6 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)SecuritySet) < 0 )
    return v6;
  v7 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v7 & 2) != 0 )
  {
    if ( (int)GetItemNamespaceCLSID(*(_QWORD *)SecuritySet, &v18) >= 0 )
    {
      v8 = v18 - *(_QWORD *)&CLSID_NetworkServer.Data1;
      if ( v18 == *(_QWORD *)&CLSID_NetworkServer.Data1 )
        v8 = v19 - *(_QWORD *)CLSID_NetworkServer.Data4;
      if ( !v8 )
        v6 = 1;
    }
    goto LABEL_35;
  }
  if ( (v7 & 0x2000) != 0 )
  {
    if ( (int)SHGetTargetItem(*(_anonymous_namespace_ **)SecuritySet, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v16) < 0 )
      goto LABEL_19;
    if ( (int)GetItemNamespaceCLSID(v16, &v18) >= 0 )
    {
      v9 = v18 - *(_QWORD *)&CLSID_NetworkShare.Data1;
      if ( v18 == *(_QWORD *)&CLSID_NetworkShare.Data1 )
        v9 = v19 - *(_QWORD *)CLSID_NetworkShare.Data4;
      if ( !v9 )
        goto LABEL_17;
      v10 = v18 - *(_QWORD *)&CLSID_ShellFSFolder.Data1;
      if ( v18 == *(_QWORD *)&CLSID_ShellFSFolder.Data1 )
        v10 = v19 - *(_QWORD *)CLSID_ShellFSFolder.Data4;
      if ( !v10 )
LABEL_17:
        v6 = 1;
    }
    (*(void (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !v6 )
    {
LABEL_19:
      if ( (int)GetItemNamespaceCLSID(*(_QWORD *)SecuritySet, &v18) >= 0 )
      {
        v11 = v18 - *(_QWORD *)&CLSID_NetworkServer.Data1;
        if ( v18 == *(_QWORD *)&CLSID_NetworkServer.Data1 )
          v11 = v19 - *(_QWORD *)CLSID_NetworkServer.Data4;
        if ( !v11 )
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)SecuritySet + 48LL))(
                 *(_QWORD *)SecuritySet,
                 0x10000000LL,
                 &v17) == 0;
      }
    }
    goto LABEL_35;
  }
  if ( (v7 & 0x4000) == 0 )
  {
    if ( (v7 & 0x10000) != 0
      || !(unsigned int)IsFileJunctionOrFolderShortcutItem(*(struct IShellItem **)SecuritySet)
      || !a5 && (unsigned int)_TreatAsFolder(*(struct IShellItem **)SecuritySet) )
    {
      if ( *(char *)(*((_QWORD *)this + 10) + 40LL) >= 0 )
      {
LABEL_32:
        if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)SecuritySet + 48LL))(
               *(_QWORD *)SecuritySet,
               0x20000000LL,
               &v17) >= 0
          && !v17 )
        {
          v6 = 1;
        }
        goto LABEL_35;
      }
    }
    else
    {
      v6 = 1;
    }
    if ( !(unsigned int)ItemIsUrl(*(struct IShellItem **)SecuritySet) )
      goto LABEL_32;
  }
LABEL_35:
  v12 = *(_DWORD *)(*((_QWORD *)this + 10) + 40LL);
  if ( (v12 & 9) != 0 )
  {
    if ( a5 )
    {
      v13 = 0;
      if ( (v12 & 1) != 0 )
        v13 = 0x40000000;
      if ( (v12 & 8) != 0 )
        v13 |= 0x50000000u;
    }
    else
    {
      v13 = 1342177280;
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)SecuritySet + 48LL))(
           *(_QWORD *)SecuritySet,
           v13,
           &v17) >= 0
      && !v17 )
    {
      v6 = 1;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  return v6;
}
