/*
 * XREFs of ?s_GetOriginalScaleFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180102A3C
 * Callers:
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?UpdateDataCRC@CTileCacheLogoWriter@@UEAAJI@Z @ 0x180100B90 (-UpdateDataCRC@CTileCacheLogoWriter@@UEAAJI@Z.c)
 *     ?UpdateDataCRC@CTileCacheLogo@@UEAAJI@Z @ 0x1801B9A80 (-UpdateDataCRC@CTileCacheLogo@@UEAAJI@Z.c)
 *     ?UpdateDataCRC@CTileCacheStartView@@UEAAJI@Z @ 0x18031DF60 (-UpdateDataCRC@CTileCacheStartView@@UEAAJI@Z.c)
 *     ?UpdateDataCRC@CTileCacheTickle@@UEAAJI@Z @ 0x18031E050 (-UpdateDataCRC@CTileCacheTickle@@UEAAJI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCache::s_GetOriginalScaleFlags(int a1)
{
  __int64 result; // rax
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  result = 0LL;
  v2 = a1 - 80;
  if ( !v2 )
    return 256LL;
  v3 = v2 - 20;
  if ( !v3 )
    return 512LL;
  v4 = v3 - 40;
  if ( !v4 )
    return 1024LL;
  if ( v4 == 40 )
    return 2048LL;
  return result;
}
