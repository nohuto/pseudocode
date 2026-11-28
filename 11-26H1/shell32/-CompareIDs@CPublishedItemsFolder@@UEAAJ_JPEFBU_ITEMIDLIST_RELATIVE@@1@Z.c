/*
 * XREFs of ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18046FD00
 * Callers:
 *     <none>
 * Callees:
 *     ILCompareRelIDs @ 0x1801DB160 (ILCompareRelIDs.c)
 *     SHCompareResultFromInt @ 0x180232DB0 (SHCompareResultFromInt.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z @ 0x1804720E8 (-_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18047273C (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180472BD4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  CPublishedItemsFolder *v5; // rdi
  int TargetItemForIDList; // ebx
  CPublishedItemsFolder *v10; // rcx
  CPublishedItemsFolder *v11; // rcx
  int v12; // eax
  CPublishedItemsFolder *v13; // rcx
  enum FOLDER_ENUM_MODE EnumModeForItem; // eax
  int v15; // r10d
  int v16; // eax
  struct IShellItem *v18; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF

  v19 = 0LL;
  v5 = (CPublishedItemsFolder *)(this - 80);
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)(this - 80),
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
            || (CPublishedItemsFolder::_GetEnumModeForItem(v11, a4),
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v13, a3),
                v12 = EnumModeForItem - v15,
                (v20 = v12) != 0) )
          {
            v16 = SHCompareResultFromInt(v12);
          }
          else
          {
            v16 = ILCompareRelIDs(
                    (__int64 *)(this & -(__int64)(v5 != 0LL)),
                    (unsigned __int16 *)a3,
                    (unsigned __int16 *)a4,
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
