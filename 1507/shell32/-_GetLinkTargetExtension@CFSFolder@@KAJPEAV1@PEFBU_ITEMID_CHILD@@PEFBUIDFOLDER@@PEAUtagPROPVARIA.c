/*
 * XREFs of ?_GetLinkTargetExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400E70
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180400D5C (-_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::_GetLinkTargetExtension(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int LinkTargetAsString; // ebx
  WCHAR *ExtensionW; // rax
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  LinkTargetAsString = CFSFolder::_GetLinkTargetAsString(a1, a2, (unsigned __int16 **)&pszPath);
  if ( LinkTargetAsString >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    LinkTargetAsString = InitPropVariantFromStringEx(ExtensionW, 8LL, a4);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)LinkTargetAsString;
}
