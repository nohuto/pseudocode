/*
 * XREFs of ?UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@PEAJ@Z @ 0x180416D80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18007CEB4 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::UnWrapIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IShellFolder **a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMID_CHILD **a6,
        int *a7)
{
  CMergedFolder *v11; // rax
  int v12; // ebx
  int v13; // edi
  struct CMergedFldrNamespace *v14; // rbp
  struct IShellFolder *v15; // rcx
  struct _ITEMID_CHILD **v16; // rdx
  int i; // esi
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-68h] BYREF
  struct CMergedFldrNamespace *v19; // [rsp+48h] [rbp-60h] BYREF
  CMergedFolder *v20; // [rsp+50h] [rbp-58h]

  if ( a3 <= 0 )
    return 2147942487LL;
  v11 = (CMergedFolder *)((char *)this - 16);
  v12 = 0;
  pidl = 0LL;
  v13 = 0;
  v19 = 0LL;
  v20 = (CMergedFolder *)((char *)this - 16);
  while ( v13 < a3 )
  {
    if ( (int)CMergedFolder::_GetSubPidl(v11, a2, v13, 0LL, 0LL, (struct _ITEMID_CHILD **)&pidl, &v19) >= 0 )
    {
      v14 = v19;
      if ( a4 )
      {
        v15 = *(struct IShellFolder **)v19;
        a4[v13] = *(struct IShellFolder **)v19;
        if ( v15 )
          ((void (__fastcall *)(struct IShellFolder *))v15->lpVtbl->AddRef)(v15);
      }
      if ( a5 )
        v12 = SHILClone(*((const ITEMIDLIST **)v14 + 3), &a5[v13]);
      if ( a6 )
      {
        v16 = &a6[v13];
        *v16 = 0LL;
        if ( v12 >= 0 )
          v12 = SHILCloneFirst(pidl, v16);
      }
      ILFree(pidl);
      v11 = v20;
      ++v13;
      if ( v12 >= 0 )
        continue;
    }
    if ( v12 < 0 )
    {
      for ( i = 0; i < v13; ++i )
      {
        if ( a4 )
          SafeRelease<IUpdatableItemSet>((__int64 *)&a4[i]);
        if ( a5 )
          ILFree((LPITEMIDLIST)a5[i]);
        if ( a6 )
          ILFree((LPITEMIDLIST)a6[i]);
      }
      return (unsigned int)v12;
    }
    break;
  }
  if ( a7 )
    *a7 = v13;
  return v13 != a3;
}
