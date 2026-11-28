/*
 * XREFs of ?_CreateCacheReference@CLogoElement@@AEAAXPEAUITileRenderingData@@@Z @ 0x18035F25C
 * Callers:
 *     ?UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_ZOOM_LEVEL@@PEBUtagSIZE@@@Z @ 0x18035EE1C (-UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CLogoElement::_CreateCacheReference(CLogoElement *this, struct ITileRenderingData *a2)
{
  _QWORD *v2; // rbx
  __int64 (__fastcall *v3)(__int64, const GUID *, _QWORD *); // rsi

  v2 = (_QWORD *)((char *)this + 192);
  if ( !*((_QWORD *)this + 24) )
  {
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease((__int64 *)this + 24);
    *v2 = 0LL;
    if ( CTileCacheManager::s_pCacheManager )
    {
      v3 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))CTileCacheManager::s_pCacheManager;
      if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          (__int64)CTileCacheManager::s_pCacheManager,
          &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
          v2);
      else
        v3((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, v2);
    }
  }
}
