/*
 * XREFs of ?_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPropertyStore@@@Z @ 0x1802B2870
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802B2A84 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPV.c)
 * Callees:
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_AddNameToPropertyStore(
        CAppSuggestedLocationsFolder *this,
        const ITEMIDLIST *a2,
        struct IPropertyStore *a3)
{
  HRESULT v4; // esi
  LPCITEMIDLIST ppidlLast; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT pPropVar; // [rsp+30h] [rbp-40h] BYREF
  VARIANT pVar; // [rsp+48h] [rbp-28h] BYREF

  v4 = SHBindToParent(a2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
  if ( v4 >= 0 )
  {
    memset(&pVar, 0, sizeof(pVar));
    v4 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)ppv + 136LL))(
           ppv,
           ppidlLast,
           &PKEY_ItemNameDisplay,
           &pVar);
    if ( v4 >= 0 )
    {
      memset(&pPropVar, 0, sizeof(pPropVar));
      v4 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a3->lpVtbl->SetValue)(
               a3,
               &PKEY_ItemNameDisplay,
               &pPropVar);
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
