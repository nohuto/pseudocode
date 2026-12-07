/*
 * XREFs of ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ
 * Callees:
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z
 *     __security_check_cookie
 */

HRESULT __fastcall CCDBurn::_GetIDListForStagingFolder(const unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  HRESULT result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = CCDBurn::_GetBurnStagingPath(a1, pszPath);
  if ( result >= 0 )
  {
    return SHILCreateFromPath(pszPath, a2, 0LL);
  }
  return result;
}
