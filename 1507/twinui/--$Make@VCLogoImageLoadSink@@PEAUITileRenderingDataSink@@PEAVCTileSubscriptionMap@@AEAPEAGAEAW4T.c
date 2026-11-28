/*
 * XREFs of ??$Make@VCLogoImageLoadSink@@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@AEAPEAGAEAW4TILE_DUI_TEMPLATE@@AEAW4TILE_ZOOM_LEVEL@@AEAW4DEVICE_SCALE_FACTOR@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLogoImageLoadSink@@@12@$$QEAPEAUITileRenderingDataSink@@$$QEAPEAVCTileSubscriptionMap@@AEAPEAGAEAW4TILE_DUI_TEMPLATE@@AEAW4TILE_ZOOM_LEVEL@@AEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1803340E8
 * Callers:
 *     ??RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z @ 0x18033472C (--RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLogoImageLoadSink@@QEAA@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@PEAGW4TILE_DUI_TEMPLATE@@W4TILE_ZOOM_LEVEL@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1803341A8 (--0CLogoImageLoadSink@@QEAA@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@PEAGW4TILE_DUI.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CLogoImageLoadSink,ITileRenderingDataSink *,CTileSubscriptionMap *,unsigned short * &,enum TILE_DUI_TEMPLATE &,enum TILE_ZOOM_LEVEL &,enum DEVICE_SCALE_FACTOR &>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  void *v11; // rax
  __int64 Sink; // rbp

  *a1 = 0LL;
  v11 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    Sink = CLogoImageLoadSink::CLogoImageLoadSink(v11, *a2, *a3, *a4, *a5, *a6, *a7);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = Sink;
  }
  return a1;
}
