/*
 * XREFs of ?GetOriginalScaleFactor@CTileCacheTickle@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A960
 * Callers:
 *     ?GetOriginalScaleFactor@CTileCacheTickleRWBase@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1803226B0 (-GetOriginalScaleFactor@CTileCacheTickleRWBase@@UEAAJIIPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     Template_qqq @ 0x180126CD4 (Template_qqq.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?s_GetOriginalScaleFactorFromFlags@CTileCache@@KA?AW4DEVICE_SCALE_FACTOR@@W4ENTRY_STATE_FLAGS@@@Z @ 0x180320E74 (-s_GetOriginalScaleFactorFromFlags@CTileCache@@KA-AW4DEVICE_SCALE_FACTOR@@W4ENTRY_STATE_FLAGS@@@.c)
 */

__int64 __fastcall CTileCacheTickle::GetOriginalScaleFactor(
        CTileCacheTickle *this,
        unsigned int a2,
        unsigned int a3,
        enum DEVICE_SCALE_FACTOR *a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdx
  int BaseHeaderEntry; // edi
  enum DEVICE_SCALE_FACTOR OriginalScaleFactorFromFlags; // eax
  __int64 v10; // rcx
  struct TileCacheGenericEntry *v12; // [rsp+40h] [rbp+8h] BYREF

  *a4 = DEVICE_SCALE_FACTOR_INVALID;
  v4 = a3;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheTickle *)((char *)this - 176), a2, &v12);
  if ( BaseHeaderEntry >= 0 )
  {
    OriginalScaleFactorFromFlags = (unsigned int)CTileCache::s_GetOriginalScaleFactorFromFlags(
                                                   *((unsigned int *)v12 + v4 + 138),
                                                   v7);
    *a4 = OriginalScaleFactorFromFlags;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_qqq(v10, &Tickle_Cache_UsePreviousCloudScaleFactor_Info, a2, v4, OriginalScaleFactorFromFlags);
  }
  return (unsigned int)BaseHeaderEntry;
}
