/*
 * XREFs of ?_GetItemPathDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400680
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804006D0 (-_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::_GetItemPathDisplay(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int ItemPathDisplayAsString; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  ItemPathDisplayAsString = CFSFolder::_GetItemPathDisplayAsString(a1, a2, (unsigned __int16 **)&pv);
  if ( ItemPathDisplayAsString >= 0 )
  {
    ItemPathDisplayAsString = InitPropVariantFromStringEx((WCHAR *)pv, 8LL, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)ItemPathDisplayAsString;
}
