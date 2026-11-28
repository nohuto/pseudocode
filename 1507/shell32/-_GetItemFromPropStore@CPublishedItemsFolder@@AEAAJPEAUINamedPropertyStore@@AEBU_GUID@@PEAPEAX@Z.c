/*
 * XREFs of ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z @ 0x1803938EC
 * Callers:
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180393C34 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z @ 0x180393F1C (-_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetItemFromPropStore(
        CPublishedItemsFolder *this,
        struct INamedPropertyStore *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Instance; // esi
  IStream *pstm; // [rsp+30h] [rbp-48h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  Instance = ((__int64 (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
               a2,
               L"PubItemFolder.ShellItem",
               &pvar);
  if ( Instance >= 0 )
  {
    Instance = PropVariantToStreamObjectAsBlob(&pvar, &GUID_0000000c_0000_0000_c000_000000000046, &pstm);
    if ( Instance >= 0 )
    {
      IStream_Reset(pstm);
      Instance = SHCoCreateInstance(
                   0LL,
                   &CLSID_ShellItem,
                   0LL,
                   &GUID_00000109_0000_0000_c000_000000000046,
                   (void **)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**(_QWORD **)SecuritySet + 40LL))(
                     *(_QWORD *)SecuritySet,
                     pstm);
        if ( Instance >= 0 )
          Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))SecuritySet)(
                       *(_QWORD *)SecuritySet,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       a4);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)Instance;
}
