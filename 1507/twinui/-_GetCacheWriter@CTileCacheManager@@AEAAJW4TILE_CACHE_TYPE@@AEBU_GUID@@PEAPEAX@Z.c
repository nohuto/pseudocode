/*
 * XREFs of ?_GetCacheWriter@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B8CF0
 * Callers:
 *     ?GetDefaultAppSpaceCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z @ 0x18031A220 (-GetDefaultAppSpaceCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z.c)
 *     ?GetStartViewCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z @ 0x18031B300 (-GetStartViewCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheStartView@@@Z.c)
 *     ?GetTickleCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheTickle@@@Z @ 0x18031B340 (-GetTickleCacheWriter@CTileCacheManager@@UEAAJPEAPEAUITileCacheTickle@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18010001C (-_GetCache@CTileCacheManager@@AEAAJW4TILE_CACHE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheManager::_GetCacheWriter(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v9; // r8
  int Cache; // ebx
  __int64 v11; // rdi
  CTileCacheLogoWriter *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( !*(_BYTE *)(a1 + 156) )
    return 2147500037LL;
  v13 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Cache = CTileCacheManager::_GetCache(a1, a2, v9, &v13);
  if ( Cache >= 0 )
  {
    v11 = v13;
    Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v12);
    Cache = (*(__int64 (__fastcall **)(__int64, GUID *, CTileCacheLogoWriter **))(*(_QWORD *)v11 + 24LL))(
              v11,
              &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
              &v12);
    if ( Cache >= 0 )
      Cache = (**(__int64 (__fastcall ***)(CTileCacheLogoWriter *, __int64, _QWORD *))v12)(v12, a3, a4);
  }
  Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)Cache;
}
