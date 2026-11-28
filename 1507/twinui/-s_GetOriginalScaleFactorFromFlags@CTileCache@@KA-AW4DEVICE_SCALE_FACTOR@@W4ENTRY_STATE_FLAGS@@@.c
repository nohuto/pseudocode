/*
 * XREFs of ?s_GetOriginalScaleFactorFromFlags@CTileCache@@KA?AW4DEVICE_SCALE_FACTOR@@W4ENTRY_STATE_FLAGS@@@Z @ 0x180320E74
 * Callers:
 *     ?GetOriginalScaleFactor@CTileCacheLogo@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A890 (-GetOriginalScaleFactor@CTileCacheLogo@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?GetOriginalScaleFactor@CTileCacheStartView@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A8E0 (-GetOriginalScaleFactor@CTileCacheStartView@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?GetOriginalScaleFactor@CTileCacheTickle@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A960 (-GetOriginalScaleFactor@CTileCacheTickle@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCache::s_GetOriginalScaleFactorFromFlags(__int16 a1)
{
  if ( (a1 & 0x100) != 0 )
    return 80LL;
  if ( (a1 & 0x200) != 0 )
    return 100LL;
  if ( (a1 & 0x400) != 0 )
    return 140LL;
  return (a1 & 0x800) != 0 ? 0xB4 : 0;
}
