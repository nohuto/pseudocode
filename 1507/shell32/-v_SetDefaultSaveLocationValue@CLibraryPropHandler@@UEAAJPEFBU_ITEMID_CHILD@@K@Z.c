/*
 * XREFs of ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1804D2570
 * Callers:
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x1804D23A0 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_UpdateDefaultSaveValue@CLibraryPropHandler@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyStore@@AEBUtagPROPVARIANT@@@Z @ 0x1804D1D98 (-_UpdateDefaultSaveValue@CLibraryPropHandler@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyStore@@AEBUt.c)
 */

__int64 __fastcall CLibraryPropHandler::v_SetDefaultSaveLocationValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        LONG a3)
{
  __int64 v3; // rdi
  HRESULT inited; // esi
  BOOL v8[2]; // [rsp+30h] [rbp-39h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-31h] BYREF
  PROPVARIANT v10; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT v11; // [rsp+68h] [rbp-1h] BYREF
  PROPVARIANT v12; // [rsp+80h] [rbp+17h] BYREF

  v3 = *((_QWORD *)this + 41);
  v10.lVal = a3;
  v10.vt = 19;
  if ( (*(int (__fastcall **)(__int64, const struct _ITEMID_CHILD *, __int128 *, PROPVARIANT *))(*(_QWORD *)v3 + 160LL))(
         v3,
         a2,
         &PKEY_DefaultSaveLocationIconContainer,
         &pvar) < 0 )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v8);
    if ( inited >= 0 )
    {
      inited = InitPropVariantFromString(L"prop:System.DefaultSaveLocationDisplay", &v12);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)v8 + 48LL))(
                   *(_QWORD *)v8,
                   &PKEY_PropList_StatusIcons,
                   &v12);
        if ( inited >= 0 )
        {
          v11.vt = 19;
          v11.lVal = 1;
          inited = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)v8 + 48LL))(
                     *(_QWORD *)v8,
                     &PKEY_PropList_StatusIconsDisplayFlag,
                     &v11);
          if ( inited >= 0 )
            inited = CLibraryPropHandler::_UpdateDefaultSaveValue(
                       (CLibraryPropHandler *)((char *)this - 24),
                       a2,
                       *(struct IPropertyStore **)v8,
                       &v10);
          PropVariantClear(&v11);
        }
        PropVariantClear(&v12);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
    }
  }
  else
  {
    inited = PSCreateMemoryPropertyStoreFromSerializedData(
               pvar.bstrblobVal.pData,
               pvar.ulVal,
               0LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               v8);
    if ( inited >= 0 )
    {
      inited = CLibraryPropHandler::_UpdateDefaultSaveValue(
                 (CLibraryPropHandler *)((char *)this - 24),
                 a2,
                 *(struct IPropertyStore **)v8,
                 &v10);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
    }
    PropVariantClear(&pvar);
  }
  PropVariantClear(&v10);
  return (unsigned int)inited;
}
