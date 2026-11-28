/*
 * XREFs of ?_GetBaseHeaderEntry@CTileCache@@IEAAPEAUTileCacheGenericEntry@@I@Z @ 0x18010294C
 * Callers:
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?UpdateDataCRC@CTileCacheLogoWriter@@UEAAJI@Z @ 0x180100B90 (-UpdateDataCRC@CTileCacheLogoWriter@@UEAAJI@Z.c)
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 *     ?_UpdateEntryCRC@CTileCache@@IEAAJI@Z @ 0x1801B9FD4 (-_UpdateEntryCRC@CTileCache@@IEAAJI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct TileCacheGenericEntry *__fastcall CTileCache::_GetBaseHeaderEntry(CTileCache *this, int a2)
{
  __int64 (__fastcall *v4)(CTileCacheLogo *); // rdi
  int v5; // edi
  __int64 (__fastcall *v6)(CTileCacheLogo *); // rsi
  __int64 v7; // rcx

  v4 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 160LL);
  if ( v4 == CTileCacheLogo::_GetHeaderSlotSize )
    v5 = 568;
  else
    v5 = v4(this);
  v6 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)this + 152LL);
  if ( v6 == CTileCacheLogo::_GetHeaderSize )
    v7 = 56LL;
  else
    v7 = (unsigned int)v6(this);
  return (struct TileCacheGenericEntry *)(v7 + *((_QWORD *)this + 14) + (unsigned int)(a2 * v5));
}
