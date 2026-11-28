/*
 * XREFs of ?_GetItemStringProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1805A7FB4
 * Callers:
 *     ?GetAttributesOf@CStartMenuFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1805A6BC0 (-GetAttributesOf@CStartMenuFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1805A6DB0 (-GetDisplayNameOf@CStartMenuFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A7A24 (-_AssocCreateItem@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_C.c)
 *     ?_CompareIDsCanonical@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@0@Z @ 0x1805A7C18 (-_CompareIDsCanonical@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEM.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805A7230 (-GetPropertyFromIDList@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_ValidatePidl@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805A807C (-_ValidatePidl@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMIDLIST_.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetItemStringProperty(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        PWSTR *a4)
{
  int PropertyFromIDList; // ebx
  __int64 v6; // r9
  __int64 v7; // r10
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  PropertyFromIDList = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_ValidatePidl(a1, a2, a3, a2);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyFromIDList = CItemIDFactory<SMITEM,1514950721>::GetPropertyFromIDList(v6, v7, &propvar);
    if ( PropertyFromIDList >= 0 )
      PropertyFromIDList = PropVariantToStringAlloc(&propvar, a4);
    PropVariantClear(&propvar);
  }
  return (unsigned int)PropertyFromIDList;
}
