/*
 * XREFs of ?_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180466408
 * Callers:
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x180467420 (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     GetStringProperty @ 0x18010A6AC (GetStringProperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibrariesFolderBase::_CreatePropertyStore(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _GUID *a4,
        void **a5)
{
  int StringProperty; // esi
  __int16 v9; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v10; // [rsp+38h] [rbp-C8h]
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  CControlPanelCategoryFolder *v12; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a5 = 0LL;
  StringProperty = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( StringProperty >= 0 )
  {
    StringProperty = DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, 0x8001u, pszPath, 0x104u);
    if ( StringProperty >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v9 = 31;
      v10 = pszPath;
      StringProperty = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                         ppv,
                         &PKEY_FileName,
                         &v9);
      if ( StringProperty >= 0 )
      {
        StringProperty = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, CControlPanelCategoryFolder **))a2->lpVtbl->QueryInterface)(
                           a2,
                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                           &v12);
        if ( StringProperty >= 0 )
        {
          StringProperty = GetStringProperty(v12, a3, &PKEY_ItemNameDisplay, pszPath, 0x104u);
          if ( StringProperty >= 0 )
          {
            PathRemoveExtensionW(pszPath);
            v9 = 31;
            v10 = pszPath;
            StringProperty = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
                               ppv,
                               &PKEY_ItemNameDisplay,
                               &v9);
            if ( StringProperty >= 0 )
              StringProperty = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                                 ppv,
                                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                 a5);
          }
          (*(void (__fastcall **)(CControlPanelCategoryFolder *))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)StringProperty;
}
