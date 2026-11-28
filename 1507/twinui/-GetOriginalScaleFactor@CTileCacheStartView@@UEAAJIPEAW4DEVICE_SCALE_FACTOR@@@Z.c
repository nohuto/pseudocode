/*
 * XREFs of ?GetOriginalScaleFactor@CTileCacheStartView@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x18031A8E0
 * Callers:
 *     <none>
 * Callees:
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?s_GetOriginalScaleFactorFromFlags@CTileCache@@KA?AW4DEVICE_SCALE_FACTOR@@W4ENTRY_STATE_FLAGS@@@Z @ 0x180320E74 (-s_GetOriginalScaleFactorFromFlags@CTileCache@@KA-AW4DEVICE_SCALE_FACTOR@@W4ENTRY_STATE_FLAGS@@@.c)
 */

__int64 __fastcall CTileCacheStartView::GetOriginalScaleFactor(
        CTileCacheStartView *this,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  __int64 v5; // rdx
  int BaseHeaderEntry; // ebx
  enum DEVICE_SCALE_FACTOR OriginalScaleFactorFromFlags; // eax
  struct TileCacheGenericEntry *v9; // [rsp+30h] [rbp+8h] BYREF

  *a3 = DEVICE_SCALE_FACTOR_INVALID;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCacheStartView *)((char *)this - 176), a2, &v9);
  if ( BaseHeaderEntry >= 0 )
  {
    OriginalScaleFactorFromFlags = (unsigned int)CTileCache::s_GetOriginalScaleFactorFromFlags(
                                                   *((unsigned int *)v9 + 138),
                                                   v5);
    *a3 = OriginalScaleFactorFromFlags;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_qq(
        Microsoft_Windows_Immersive_ShellHandle,
        &StartView_Cache_UsePreviousCloudScaleFactor_Info,
        a2,
        OriginalScaleFactorFromFlags);
  }
  return (unsigned int)BaseHeaderEntry;
}
