/*
 * XREFs of ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x1802905F0
 * Callers:
 *     SHReadImplementingClassesOfCategory @ 0x180290BF4 (SHReadImplementingClassesOfCategory.c)
 *     SHReadRequiringClassesOfCategory @ 0x180290C38 (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z @ 0x180290420 (-_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z.c)
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x18029056C (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 */

__int64 __fastcall _ReadClassesOfCategory(const struct _GUID *a1, struct _DSA **a2, const unsigned __int16 *a3)
{
  int ComCatCacheKey; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  BYTE *v8; // rdi
  LSTATUS v9; // eax
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF

  ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey);
  if ( ComCatCacheKey >= 0 )
  {
    hKey = 0LL;
    v6 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &hKey);
    ComCatCacheKey = v6;
    if ( v6 > 0 )
      ComCatCacheKey = (unsigned __int16)v6 | 0x80070000;
    if ( ComCatCacheKey >= 0 )
    {
      cbData = 0;
      v7 = RegQueryValueExW(hKey, a3, 0LL, Type, 0LL, &cbData);
      ComCatCacheKey = v7;
      if ( v7 > 0 )
        ComCatCacheKey = (unsigned __int16)v7 | 0x80070000;
      if ( ComCatCacheKey >= 0 )
      {
        v8 = (BYTE *)DirectUI::HAllocAndZero((DirectUI *)cbData);
        if ( v8 )
        {
          v9 = RegQueryValueExW(hKey, a3, 0LL, Type, v8, &cbData);
          ComCatCacheKey = v9;
          if ( v9 > 0 )
            ComCatCacheKey = (unsigned __int16)v9 | 0x80070000;
        }
        else
        {
          ComCatCacheKey = -2147024882;
        }
        if ( ComCatCacheKey >= 0 )
        {
          if ( Type[0] == 3 )
            ComCatCacheKey = _DSAFromComCatCache(v8, cbData, a2);
          else
            ComCatCacheKey = -2147467260;
        }
        if ( v8 )
          CZeroInitNew::operator delete(v8);
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)ComCatCacheKey;
}
