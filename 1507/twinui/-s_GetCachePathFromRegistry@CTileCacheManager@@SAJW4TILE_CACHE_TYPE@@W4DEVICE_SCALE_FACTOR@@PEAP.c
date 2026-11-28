/*
 * XREFs of ?s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801296BC
 * Callers:
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DeleteOrphanedCacheFiles@CTileCacheManager@@UEAAXW4TILE_CACHE_DELETE_OPTIONS@@PEAH@Z @ 0x180319290 (-DeleteOrphanedCacheFiles@CTileCacheManager@@UEAAXW4TILE_CACHE_DELETE_OPTIONS@@PEAH@Z.c)
 *     ?_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z @ 0x18031F3B4 (-_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801294EC (-s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     ?s_SetCachePathToRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEBG@Z @ 0x180129610 (-s_SetCachePathToRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEBG@Z.c)
 *     ?s_GetRegistryKey@CTileCacheManager@@SAPEBGXZ @ 0x1801297BC (-s_GetRegistryKey@CTileCacheManager@@SAPEBGXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CTileCacheManager::s_GetCachePathFromRegistry(int a1, DWORD a2, wchar_t **a3)
{
  __int64 v5; // rsi
  const WCHAR *RegistryKey; // r14
  int Error; // ebx
  int CacheFilePath; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-278h]
  WCHAR pcszValue[16]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  *a3 = 0LL;
  v5 = a1;
  RegistryKey = (const WCHAR *)CTileCacheManager::s_GetRegistryKey();
  dwFlags = a2;
  Error = StringCchPrintfW((wchar_t *)pcszValue, 16LL, L"%s%i", (&off_180618500)[4 * v5], dwFlags);
  if ( Error < 0 )
    goto LABEL_7;
  if ( SHRegGetPathW(HKEY_CURRENT_USER, RegistryKey, pcszValue, pszPath, 0) )
    Error = ResultFromKnownLastError();
  if ( Error < 0 || (CacheFilePath = SHStrDupW(pszPath, (LPWSTR *)a3), CacheFilePath < 0) )
  {
LABEL_7:
    CacheFilePath = CTileCacheManager::s_GetCacheFilePath(v5, a2, a3);
    if ( CacheFilePath < 0
      || (CacheFilePath = CTileCacheManager::s_SetCachePathToRegistry(v5, a2, (const WCHAR *)*a3), CacheFilePath < 0) )
    {
      CoTaskMemFree(*a3);
      *a3 = 0LL;
    }
  }
  return (unsigned int)CacheFilePath;
}
