/*
 * XREFs of ?s_SetCachePathToRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEBG@Z @ 0x180129610
 * Callers:
 *     ?s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801296BC (-s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 *     ?_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ @ 0x18031FBB4 (-_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?s_GetRegistryKey@CTileCacheManager@@SAPEBGXZ @ 0x1801297BC (-s_GetRegistryKey@CTileCacheManager@@SAPEBGXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CTileCacheManager::s_SetCachePathToRegistry(int a1, DWORD a2, const WCHAR *a3)
{
  __int64 v4; // rbx
  const WCHAR *RegistryKey; // rbp
  int v7; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-58h]
  WCHAR pcszValue[16]; // [rsp+30h] [rbp-48h] BYREF

  v4 = a1;
  RegistryKey = (const WCHAR *)CTileCacheManager::s_GetRegistryKey();
  dwFlags = a2;
  v7 = StringCchPrintfW((wchar_t *)pcszValue, 16LL, L"%s%i", (&off_180618500)[4 * v4], dwFlags);
  if ( v7 >= 0 && SHRegSetPathW(HKEY_CURRENT_USER, RegistryKey, pcszValue, a3, 0) )
    return (unsigned int)ResultFromKnownLastError();
  return (unsigned int)v7;
}
