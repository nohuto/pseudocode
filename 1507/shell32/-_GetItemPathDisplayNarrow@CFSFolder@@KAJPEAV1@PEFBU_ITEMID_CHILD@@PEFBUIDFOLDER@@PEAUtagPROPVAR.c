/*
 * XREFs of ?_GetItemPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804007C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     PathGetPathDisplayNameAlloc @ 0x18024DEC8 (PathGetPathDisplayNameAlloc.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F786C (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804006D0 (-_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::_GetItemPathDisplayNarrow(
        unsigned __int16 **a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int ItemPathDisplayAsString; // ebx
  BOOL v7; // eax
  WCHAR *v8; // rdi
  LPWSTR pszPath[3]; // [rsp+20h] [rbp-18h] BYREF

  ItemPathDisplayAsString = CFSFolder::_GetItemPathDisplayAsString(a1, a2, pszPath);
  if ( ItemPathDisplayAsString >= 0 )
  {
    v7 = IsFileFolder(a3);
    v8 = pszPath[0];
    if ( !v7 )
      PathRemoveExtensionW(pszPath[0]);
    ItemPathDisplayAsString = PathGetPathDisplayNameAlloc(v8, pszPath);
    if ( ItemPathDisplayAsString >= 0 )
    {
      ItemPathDisplayAsString = InitPropVariantFromStringEx(pszPath[0], 8LL, a4);
      CoTaskMemFree(pszPath[0]);
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)ItemPathDisplayAsString;
}
