/*
 * XREFs of ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z @ 0x180393F1C
 * Callers:
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180392BAC (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z @ 0x1803938EC (-_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_ItemHasNavigationEnum(
        CPublishedItemsFolder *this,
        struct IPropertyStore *a2)
{
  unsigned int v2; // esi
  CPublishedItemsFolder *v3; // rcx
  const struct _GUID *v4; // r8
  struct INamedPropertyStore *v6; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF
  BOOL v8[2]; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  if ( ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, struct INamedPropertyStore **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v6) >= 0 )
  {
    if ( (int)CPublishedItemsFolder::_GetItemFromPropStore(v3, v6, v4, &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v7 + 24LL))(
             v7,
             0LL,
             &BHID_SFObject,
             &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
             v8) >= 0 )
      {
        v2 = 1;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ((void (__fastcall *)(struct INamedPropertyStore *))v6->lpVtbl->Release)(v6);
  }
  return v2;
}
