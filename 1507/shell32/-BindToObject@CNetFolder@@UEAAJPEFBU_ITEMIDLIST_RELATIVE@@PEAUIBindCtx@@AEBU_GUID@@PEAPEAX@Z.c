/*
 * XREFs of ?BindToObject@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180301AC0
 * Callers:
 *     ?BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180301C80 (-BindToStorage@CNetFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180303580 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     SHILCombineParentAndFirst @ 0x1800C37E4 (SHILCombineParentAndFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE@@2AEBU_GUID@@PEAPEAX@Z @ 0x180304714 (-_CreateFolderForItem@CNetFolder@@AEAAJPEAUIBindCtx@@PEBUIDNETRESOURCE@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180305FD4 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180306050 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CNetFolder::BindToObject(
        void **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int FolderForItem; // esi
  const struct IDNETRESOURCE *v9; // rax
  const struct IDNETRESOURCE *v10; // r12
  unsigned __int16 *v11; // rdx
  _WORD *v12; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v13; // r14
  int v14; // eax
  void *v15; // r15
  LPVOID pv; // [rsp+50h] [rbp-68h] BYREF
  void *v19; // [rsp+58h] [rbp-60h] BYREF

  *a5 = 0LL;
  FolderForItem = -2147024809;
  v9 = CNetFolder::_IsValidID(a2);
  v10 = v9;
  if ( v9 )
  {
    if ( !(unsigned int)CNetFolder::_IsPrintShare(v9) )
    {
      v12 = (unsigned __int16 *)((char *)v11 + *v11);
      FolderForItem = SHILCombineParentAndFirst(this[12], v11, (unsigned int)v11 + *v11, &pv);
      if ( FolderForItem >= 0 )
      {
        v13 = 0LL;
        v19 = 0LL;
        if ( *((_DWORD *)this + 28) )
        {
          v14 = SHILCombineParentAndFirst(this[13], a2, (int)v12, &v19);
          v13 = (const struct _ITEMIDLIST_ABSOLUTE *)v19;
          FolderForItem = v14;
        }
        v15 = pv;
        if ( FolderForItem >= 0 )
        {
          if ( v12 && *v12 )
          {
            FolderForItem = CNetFolder::_CreateFolderForItem(
                              (CNetFolder *)(this - 6),
                              a3,
                              v10,
                              (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                              v13,
                              &GUID_000214e6_0000_0000_c000_000000000046,
                              &v19);
            if ( FolderForItem >= 0 )
            {
              FolderForItem = (*(__int64 (__fastcall **)(void *, _WORD *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v19 + 40LL))(
                                v19,
                                v12,
                                a3,
                                a4,
                                a5);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          else
          {
            FolderForItem = CNetFolder::_CreateFolderForItem(
                              (CNetFolder *)(this - 6),
                              a3,
                              v10,
                              (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                              v13,
                              a4,
                              a5);
          }
          CoTaskMemFree(v13);
        }
        CoTaskMemFree(v15);
      }
    }
  }
  return (unsigned int)FolderForItem;
}
