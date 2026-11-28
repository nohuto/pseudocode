/*
 * XREFs of ?_GetIdListProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A7F24
 * Callers:
 *     ?BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A66F0 (-BindToObject@CStartMenuFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PropVariantToIDList @ 0x1805566A0 (PropVariantToIDList.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805A7230 (-GetPropertyFromIDList@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_ValidatePidl@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805A807C (-_ValidatePidl@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMIDLIST_.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetIdListProperty(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int PropertyFromIDList; // ebx
  __int64 v6; // r9
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  PropertyFromIDList = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_ValidatePidl(a1, a2, a3, a2);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    PropertyFromIDList = CItemIDFactory<SMITEM,1514950721>::GetPropertyFromIDList(
                           v6,
                           (__int64)&PKEY_DelegateIDList,
                           &pvar);
    if ( PropertyFromIDList >= 0 )
      PropertyFromIDList = PropVariantToIDList(&pvar.vt, a4);
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropertyFromIDList;
}
