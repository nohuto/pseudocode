/*
 * XREFs of SHDoesComCatCacheExist @ 0x18015F9AC
 * Callers:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18015F960 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     SHReadImplementingClassesOfCategory @ 0x18022CABC (SHReadImplementingClassesOfCategory.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18035AE90 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 * Callees:
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x18015FEB0 (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SHDoesComCatCacheExist(const struct _GUID *a1, int a2, unsigned int a3)
{
  int ComCatCacheKey; // ebx
  const WCHAR *v5; // r8
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszSubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  ComCatCacheKey = _MakeComCatCacheKey(a1, pszSubKey, a3);
  if ( ComCatCacheKey >= 0 )
  {
    pcbData[0] = 0;
    v5 = L"Implementing";
    ComCatCacheKey = 1;
    if ( !a2 )
      v5 = L"Requiring";
    if ( !SHRegGetValueW(HKEY_CURRENT_USER, pszSubKey, v5, 8, 0LL, 0LL, pcbData) )
      return pcbData[0] < 0x1C;
  }
  return (unsigned int)ComCatCacheKey;
}
