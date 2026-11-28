/*
 * XREFs of ?GetDetailsEx@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1805A6C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A72D4 (-GetPropertyStorageFromIDList@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 */

__int64 __fastcall CStartMenuFolder::GetDetailsEx(
        CStartMenuFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT PropertyStorageFromIDList; // ebx
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pPropVar; // [rsp+28h] [rbp-28h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  PropertyStorageFromIDList = CItemIDFactory<SMITEM,1514950721>::GetPropertyStorageFromIDList(
                                a2,
                                &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                &v9);
  if ( PropertyStorageFromIDList >= 0 )
  {
    memset(&pPropVar, 0, sizeof(pPropVar));
    PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
                                  v9,
                                  a3,
                                  &pPropVar);
    if ( PropertyStorageFromIDList >= 0 )
    {
      if ( pPropVar.vt )
        PropertyStorageFromIDList = PropVariantToVariant(&pPropVar, a4);
      else
        PropertyStorageFromIDList = -2147023728;
    }
    PropVariantClear(&pPropVar);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  return (unsigned int)PropertyStorageFromIDList;
}
