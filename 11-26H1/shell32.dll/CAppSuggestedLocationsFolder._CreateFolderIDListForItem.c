/*
 * XREFs of ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     PropVariantToIDList
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreateFolderIDListForItem(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int PropertyFromIDList; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  PropertyFromIDList = CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
                         (unsigned __int16 *)a2,
                         (__int64)&PKEY_Link_TargetParsingPath,
                         &pvar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToIDList(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropertyFromIDList;
}
