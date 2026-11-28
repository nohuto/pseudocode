/*
 * XREFs of ?s_GetRegistryKey@CTileCacheManager@@SAPEBGXZ @ 0x1801297BC
 * Callers:
 *     ?Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x18010018C (-Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     ?s_SetCachePathToRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEBG@Z @ 0x180129610 (-s_SetCachePathToRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEBG@Z.c)
 *     ?s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1801296BC (-s_GetCachePathFromRegistry@CTileCacheManager@@SAJW4TILE_CACHE_TYPE@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 * Callees:
 *     ?s_IsInImmersiveDebugSession@CTileCacheManager@@SA_NXZ @ 0x1801297F8 (-s_IsInImmersiveDebugSession@CTileCacheManager@@SA_NXZ.c)
 */

const unsigned __int16 *CTileCacheManager::s_GetRegistryKey(void)
{
  const unsigned __int16 *result; // rax

  if ( CTileCacheManager::s_IsInImmersiveDebugSession() )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\Debug";
  result = L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\Test";
  if ( !CTileCacheManager::s_fTestMode )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid";
  return result;
}
