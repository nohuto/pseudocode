/*
 * XREFs of ?IsAppSpaceAlreadyCachedInDefaultCache@TileUtils@@YA_NPEBGW4TILE_LAYOUT_SIZE@@@Z @ 0x180323F30
 * Callers:
 *     ?PreCacheDefaultTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327540 (-PreCacheDefaultTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@Z @ 0x18032E170 (-OnPreloadCompleted@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H_KKJ@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4 (-TileCacheValueFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z.c)
 */

bool __fastcall TileUtils::IsAppSpaceAlreadyCachedInDefaultCache(__int64 a1, unsigned int a2)
{
  bool v3; // si
  __int64 (__fastcall *v5)(__int64, const GUID *, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+40h] BYREF
  int v12; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v9);
  v9 = 0LL;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v5 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
    v6 = v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
       ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)CTileCacheManager::s_pCacheManager,
           &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
           &v9)
       : v5((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v9);
    if ( v6 >= 0 )
    {
      v7 = v9;
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 72LL))(v7, &v10) >= 0
        && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v10 + 80LL))(v10, a1, &v11) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v10 + 328LL))(v10, v11, &v12) >= 0 )
      {
        v3 = ((unsigned int)TileUtils::TileCacheValueFromTileSize(a2) & v12) != 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v9);
  return v3;
}
