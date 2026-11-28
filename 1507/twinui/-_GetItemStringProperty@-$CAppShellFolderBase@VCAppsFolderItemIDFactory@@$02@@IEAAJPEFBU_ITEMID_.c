/*
 * XREFs of ?_GetItemStringProperty@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18002F04C
 * Callers:
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F0C4 (-_AssocCreateItem@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@.c)
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180281300 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?_ValidatePidl@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002ECA8 (-_ValidatePidl@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMIDLIST_RELAT.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18005CEF8 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEB.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetItemStringProperty(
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
  PropertyFromIDList = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_ValidatePidl(a1, a2);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyFromIDList = CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(v6, v7, &propvar);
    if ( PropertyFromIDList >= 0 )
      PropertyFromIDList = PropVariantToStringAlloc(&propvar, a4);
    PropVariantClear(&propvar);
  }
  return (unsigned int)PropertyFromIDList;
}
