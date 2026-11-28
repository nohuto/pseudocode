/*
 * XREFs of ?UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@PEAJ@Z @ 0x1802C4530
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802C6458 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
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
  const struct _ITEMID_CHILD *v9; // rax
  int v11; // esi
  struct _ITEMIDLIST_ABSOLUTE **v12; // r15
  __int64 v13; // rdi
  struct _ITEMID_CHILD **v14; // r12
  signed __int64 v15; // rbx
  struct CMergedFldrNamespace *v16; // rcx
  struct _ITEMID_CHILD *v17; // r15
  int v18; // ebp
  LPVOID *v19; // rbx
  signed __int64 v20; // r15
  struct CMergedFldrNamespace *v21; // [rsp+40h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-50h] BYREF
  signed __int64 v23; // [rsp+50h] [rbp-48h]
  CMergedFolder *v24; // [rsp+A0h] [rbp+8h]

  v24 = this;
  v9 = a2;
  if ( a3 <= 0 )
    return 2147942487LL;
  v11 = 0;
  v12 = a5;
  LODWORD(v13) = 0;
  v14 = a6;
  v15 = (char *)a4 - (char *)a6;
  v23 = (char *)a4 - (char *)a6;
  do
  {
    if ( (int)v13 >= a3
      || (int)CMergedFolder::_GetSubPidl(
                (CMergedFolder *)((char *)this - 16),
                v9,
                v13,
                0LL,
                0LL,
                (struct _ITEMID_CHILD **)&pv,
                &v21) < 0 )
    {
      break;
    }
    v16 = v21;
    if ( a4 )
    {
      v17 = *(struct _ITEMID_CHILD **)v21;
      *(struct _ITEMID_CHILD **)((char *)v14 + v15) = *(struct _ITEMID_CHILD **)v21;
      if ( v17 )
      {
        (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v17 + 8LL))(v17);
        v16 = v21;
        v15 = v23;
      }
      v12 = a5;
    }
    if ( v12 )
      v11 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)v16 + 3), &v12[(int)v13]);
    if ( a6 )
    {
      *v14 = 0LL;
      if ( v11 >= 0 )
        v11 = SHILCloneFirst((const ITEMIDLIST *)pv, (LPITEMIDLIST *)&a6[(int)v13]);
    }
    CoTaskMemFree(pv);
    v9 = a2;
    LODWORD(v13) = v13 + 1;
    this = v24;
    ++v14;
  }
  while ( v11 >= 0 );
  if ( v11 < 0 )
  {
    v18 = 0;
    v13 = (int)v13;
    if ( (int)v13 > 0 )
    {
      v19 = (LPVOID *)a6;
      v20 = (char *)v12 - (char *)a6;
      do
      {
        if ( a4 )
          SafeRelease<IUpdatableItemSet>((__int64 *)&a4[v18]);
        if ( a5 )
          CoTaskMemFree(*(LPVOID *)((char *)v19 + v20));
        if ( a6 )
          CoTaskMemFree(*v19);
        ++v18;
        ++v19;
        --v13;
      }
      while ( v13 );
    }
  }
  else
  {
    if ( a7 )
      *a7 = v13;
    return v13 != a3;
  }
  return (unsigned int)v11;
}
