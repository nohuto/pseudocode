/*
 * XREFs of ?s_IsInImmersiveDebugSession@CTileCacheManager@@SA_NXZ @ 0x1801297F8
 * Callers:
 *     ?Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x18010018C (-Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     ?s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801294EC (-s_GetCacheFilePath@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     ?s_GetRegistryKey@CTileCacheManager@@SAPEBGXZ @ 0x1801297BC (-s_GetRegistryKey@CTileCacheManager@@SAPEBGXZ.c)
 * Callees:
 *     <none>
 */

bool CTileCacheManager::s_IsInImmersiveDebugSession(void)
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF
  char v3; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v2, 4, &v3) )
    return v2 == 7;
  return v0;
}
