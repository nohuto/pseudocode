/*
 * XREFs of ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x1804721E4
 * Callers:
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18046FE54 (-CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MOD.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180472628 (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropVariantForItem@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@PEAUtagPROPVARIANT@@@Z @ 0x180472A04 (-_GetPropVariantForItem@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@PEAUtagPROPVARIANT@@@Z.c)
 *     IPropertyStore_SetBool @ 0x18053E77C (IPropertyStore_SetBool.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::_CreateItemPropertyStore(
        CPublishedItemsFolder *this,
        struct IPublishedItemDescription *a2,
        struct IPropertyStore **a3)
{
  HRESULT PropVariantForItem; // ebx
  __int64 v7; // rax
  CPublishedItemsFolder *v8; // rcx
  _QWORD v10[3]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v11; // [rsp+48h] [rbp-11h] BYREF
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  void *v13; // [rsp+58h] [rbp-1h] BYREF
  struct IShellItem *v14; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  PropVariantForItem = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( PropVariantForItem >= 0 )
  {
    v7 = *(_QWORD *)a2;
    v14 = 0LL;
    PropVariantForItem = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, GUID *, struct IShellItem **))(v7 + 40))(
                           a2,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v14);
    if ( PropVariantForItem >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropVariantForItem = CPublishedItemsFolder::_GetPropVariantForItem(v8, v14, &pvar);
      if ( PropVariantForItem >= 0 )
      {
        PropVariantForItem = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
                               ppv,
                               L"PubItemFolder.ShellItem",
                               &pvar);
        if ( PropVariantForItem >= 0 )
        {
          v13 = 0LL;
          PropVariantForItem = CPublishedItemsFolder::_EnsureSelfItem(
                                 this,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &v13);
          if ( PropVariantForItem >= 0 )
          {
            v11 = 0LL;
            if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   0LL,
                   &BHID_SFObject,
                   &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
                   &v11) >= 0 )
            {
              v10[2] = 0LL;
              v10[0] = 13LL;
              v10[1] = v11;
              PropVariantForItem = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(*(_QWORD *)ppv + 32LL))(
                                     ppv,
                                     L"PubItemFolder.Capabilities",
                                     v10);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( PropVariantForItem >= 0 )
            {
              v11 = 0LL;
              PropVariantForItem = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                                     ppv,
                                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     &v11);
              if ( PropVariantForItem >= 0 )
              {
                PropVariantForItem = IPropertyStore_SetBool(v11, &PKEY_IsPinnedToNameSpaceTree, 1LL);
                if ( PropVariantForItem >= 0 )
                  PropVariantForItem = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IPropertyStore **))v11)(
                                         v11,
                                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                         a3);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)PropVariantForItem;
}
