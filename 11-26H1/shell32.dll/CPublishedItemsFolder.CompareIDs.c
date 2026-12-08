/*
 * XREFs of ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ILCompareRelIDs
 *     SHCompareResultFromInt
 */

__int64 __fastcall CPublishedItemsFolder::CompareIDs(unsigned __int64 this, __int64 a2, ITEMIDLIST *a3, ITEMIDLIST *a4)
{
  LPCITEMIDLIST *v5; // rdi
  int TargetItemForIDList; // ebx
  CPublishedItemsFolder *v10; // rcx
  CPublishedItemsFolder *v11; // rcx
  int v12; // eax
  CPublishedItemsFolder *v13; // rcx
  int EnumModeForItem; // eax
  int v15; // r10d
  int v16; // eax
  struct IShellItem *v18; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF

  v19 = 0LL;
  v5 = (LPCITEMIDLIST *)(this - 80);
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (LPCITEMIDLIST *)(this - 80),
                          a3,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&v19);
  if ( TargetItemForIDList >= 0 )
  {
    v18 = 0LL;
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            v5,
                            a4,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&v18);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = CPublishedItemsFolder::_CompareFolderness(v10, v19, v18);
      if ( !(_WORD)TargetItemForIDList )
      {
        v20 = 0;
        TargetItemForIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, _QWORD, int *))v19->lpVtbl->Compare)(
                                v19,
                                v18,
                                (a2 & 0x10000000) != 0 ? 0x10000000 : 0,
                                &v20);
        if ( TargetItemForIDList >= 0 )
        {
          v12 = v20;
          if ( v20
            || (CPublishedItemsFolder::_GetEnumModeForItem(v11, (const struct _ITEMIDLIST_RELATIVE *)a4),
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(
                                    v13,
                                    (const struct _ITEMIDLIST_RELATIVE *)a3),
                v12 = EnumModeForItem - v15,
                (v20 = v12) != 0) )
          {
            v16 = SHCompareResultFromInt(v12);
          }
          else
          {
            v16 = ILCompareRelIDs(
                    (struct IShellFolder2 *)(this & -(__int64)(v5 != 0LL)),
                    &a3->mkid.cb,
                    &a4->mkid.cb,
                    a2);
          }
          TargetItemForIDList = v16;
        }
      }
      ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
    }
    ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
  }
  return (unsigned int)TargetItemForIDList;
}
