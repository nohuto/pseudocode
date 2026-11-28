/*
 * XREFs of ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x1805229E0
 * Callers:
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x180522810 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800CBBE8 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_UpdateDefaultSaveValue@CLibraryPropHandler@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyStore@@AEBUtagPROPVARIANT@@@Z @ 0x1805221F8 (-_UpdateDefaultSaveValue@CLibraryPropHandler@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyStore@@AEBUt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::v_SetDefaultSaveLocationValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        LONG a3)
{
  CLibraryPropHandler *v3; // rsi
  __int64 v4; // rcx
  int v6; // eax
  HRESULT inited; // ebx
  void *ppv; // [rsp+30h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT v11; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT v12; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT v13; // [rsp+80h] [rbp+27h] BYREF

  v3 = (CLibraryPropHandler *)((char *)this - 24);
  v4 = *((_QWORD *)this + 41);
  memset(&v11, 0, sizeof(v11));
  v11.lVal = a3;
  v11.vt = 19;
  memset(&pvar, 0, sizeof(pvar));
  v6 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, __int128 *, PROPVARIANT *))(*(_QWORD *)v4 + 160LL))(
         v4,
         a2,
         &PKEY_DefaultSaveLocationIconContainer,
         &pvar);
  ppv = 0LL;
  if ( v6 < 0 )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      memset(&v13, 0, sizeof(v13));
      inited = InitPropVariantFromString(L"prop:System.DefaultSaveLocationDisplay", &v13);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &PKEY_PropList_StatusIcons,
                   &v13);
        if ( inited >= 0 )
        {
          memset(&v12, 0, sizeof(v12));
          v12.vt = 19;
          v12.lVal = 1;
          inited = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                     ppv,
                     &PKEY_PropList_StatusIconsDisplayFlag,
                     &v12);
          if ( inited >= 0 )
            inited = CLibraryPropHandler::_UpdateDefaultSaveValue(v3, a2, (struct IPropertyStore *)ppv, &v11);
          PropVariantClear(&v12);
        }
        PropVariantClear(&v13);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    inited = PSCreateMemoryPropertyStoreFromSerializedData(
               pvar.bstrblobVal.pData,
               pvar.ulVal,
               0LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &ppv);
    if ( inited >= 0 )
    {
      inited = CLibraryPropHandler::_UpdateDefaultSaveValue(v3, a2, (struct IPropertyStore *)ppv, &v11);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    PropVariantClear(&pvar);
  }
  PropVariantClear(&v11);
  return (unsigned int)inited;
}
