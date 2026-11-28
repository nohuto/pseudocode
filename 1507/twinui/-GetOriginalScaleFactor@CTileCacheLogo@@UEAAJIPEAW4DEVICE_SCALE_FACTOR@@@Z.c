/*
 * XREFs of ?GetOriginalScaleFactor@CTileCacheLogo@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A890
 * Callers:
 *     ?GetOriginalScaleFactor@CTileCacheLogoRWBase@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180322630 (-GetOriginalScaleFactor@CTileCacheLogoRWBase@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?s_GetOriginalScaleFactorFromFlags@CTileCache@@KA?AW4DEVICE_SCALE_FACTOR@@W4ENTRY_STATE_FLAGS@@@Z @ 0x180320E74 (-s_GetOriginalScaleFactorFromFlags@CTileCache@@KA-AW4DEVICE_SCALE_FACTOR@@W4ENTRY_STATE_FLAGS@@@.c)
 */

__int64 __fastcall CTileCacheLogo::GetOriginalScaleFactor(
        CTileCacheLogo *this,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  int BaseHeaderEntry; // eax
  unsigned int v5; // edx
  struct TileCacheGenericEntry *v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = DEVICE_SCALE_FACTOR_INVALID;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheLogo *)((char *)this - 176), a2, &v7);
  v5 = BaseHeaderEntry;
  if ( BaseHeaderEntry >= 0 )
    *a3 = CTileCache::s_GetOriginalScaleFactorFromFlags(*((unsigned int *)v7 + 138), (unsigned int)BaseHeaderEntry);
  return v5;
}
