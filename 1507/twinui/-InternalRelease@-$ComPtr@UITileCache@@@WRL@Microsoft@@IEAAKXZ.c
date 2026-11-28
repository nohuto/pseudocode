/*
 * XREFs of ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730
 * Callers:
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?GetLogoCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z @ 0x1800FFD20 (-GetLogoCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z.c)
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x18010018C (-Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     ?_GetCacheWriter@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B8CF0 (-_GetCacheWriter@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$ComPtr@UITileCache@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE900 (--1-$ComPtr@UITileCache@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z @ 0x18031F3B4 (-_HandleScaleChange@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@@Z.c)
 *     ?_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ @ 0x18031FBB4 (-_ReorderCacheFiles@CTileCacheManager@@AEAAJXZ.c)
 *     ??$As@UITileCache@@@?$ComPtr@UITileCacheStartView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileCache@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033855C (--$As@UITileCache@@@-$ComPtr@UITileCacheStartView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?Run@CLoadCachedTilesTask@@UEAAJXZ @ 0x1803386A0 (-Run@CLoadCachedTilesTask@@UEAAJXZ.c)
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?_CopyBitmapToCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@UtagSIZE@@PEAUHBITMAP__@@@Z @ 0x18035F05C (-_CopyBitmapToCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@UtagSIZE@@PEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Release@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100780 (-Release@CTileCacheLogoWriter@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(CTileCacheLogoWriter **a1)
{
  CTileCacheLogoWriter *v1; // rbx
  unsigned int result; // eax
  unsigned int (__fastcall *v3)(CTileCacheLogoWriter *__hidden); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (__fastcall **)(CTileCacheLogoWriter *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v3 == CTileCacheLogoWriter::Release )
      return CTileCacheLogoWriter::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
