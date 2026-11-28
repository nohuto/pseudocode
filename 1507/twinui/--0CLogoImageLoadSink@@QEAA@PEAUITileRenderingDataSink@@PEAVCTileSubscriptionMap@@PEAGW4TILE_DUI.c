/*
 * XREFs of ??0CLogoImageLoadSink@@QEAA@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@PEAGW4TILE_DUI_TEMPLATE@@W4TILE_ZOOM_LEVEL@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1803341A8
 * Callers:
 *     ??$Make@VCLogoImageLoadSink@@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@AEAPEAGAEAW4TILE_DUI_TEMPLATE@@AEAW4TILE_ZOOM_LEVEL@@AEAW4DEVICE_SCALE_FACTOR@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLogoImageLoadSink@@@12@$$QEAPEAUITileRenderingDataSink@@$$QEAPEAVCTileSubscriptionMap@@AEAPEAGAEAW4TILE_DUI_TEMPLATE@@AEAW4TILE_ZOOM_LEVEL@@AEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1803340E8 (--$Make@VCLogoImageLoadSink@@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@AEAPEAGAEAW4T.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLogoImageLoadSink::CLogoImageLoadSink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  struct Microsoft::WRL::Details::ModuleBase *v7; // r14
  void *v12; // rcx
  __int64 result; // rax

  v7 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImageLoadSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v7 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
  *(_QWORD *)a1 = &CLogoImageLoadSink::`vftable';
  *(_QWORD *)(a1 + 16) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = a5;
  *(_DWORD *)(a1 + 60) = a6;
  *(_DWORD *)(a1 + 64) = a7;
  v12 = *(void **)(a1 + 32);
  if ( v12 )
    CoTaskMemFree(v12);
  *(_QWORD *)(a1 + 48) = -1LL;
  *(_QWORD *)(a1 + 40) = -1LL;
  result = a1;
  *(_QWORD *)(a1 + 32) = a4;
  return result;
}
