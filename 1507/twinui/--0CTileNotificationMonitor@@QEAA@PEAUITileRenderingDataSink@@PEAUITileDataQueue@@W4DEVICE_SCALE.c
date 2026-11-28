/*
 * XREFs of ??0CTileNotificationMonitor@@QEAA@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAVCTileSubscriptionMap@@PEAUITileCachePreLoadSink@@@Z @ 0x18032CB04
 * Callers:
 *     ??$Make@VCTileNotificationMonitor@@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@AEAW4DEVICE_SCALE_FACTOR@@AEAW4TILE_THEME_SELECTOR@@PEAVCTileSubscriptionMap@@QEAVCLiveTileDataProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileNotificationMonitor@@@12@$$QEAPEAUITileRenderingDataSink@@$$QEAPEAUITileDataQueue@@AEAW4DEVICE_SCALE_FACTOR@@AEAW4TILE_THEME_SELECTOR@@$$QEAPEAVCTileSubscriptionMap@@$$QEBQEAVCLiveTileDataProvider@@@Z @ 0x1803264E8 (--$Make@VCTileNotificationMonitor@@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@AEAW4DEVICE_S.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::CTileNotificationMonitor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  struct Microsoft::WRL::Details::ModuleBase *v7; // r14

  v7 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotificationSink,ITileNotificationMonitor,IAppSpaceLoadSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotificationSink,ITileNotificationMonitor,IAppSpaceLoadSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileNotificationMonitor'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotificationSink,ITileNotificationMonitor,IAppSpaceLoadSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSpaceLoadSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 28) = 1;
  if ( v7 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
  *(_QWORD *)a1 = &CTileNotificationMonitor::`vftable';
  *(_QWORD *)(a1 + 8) = &CTileNotificationMonitor::`vftable'{for `ITileNotificationMonitor'};
  *(_QWORD *)(a1 + 16) = &CTileNotificationMonitor::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppSpaceLoadSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 32) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)(a1 + 40) = a6;
  if ( a6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = a7;
  *(_DWORD *)(a1 + 76) = a5;
  *(_DWORD *)(a1 + 72) = a4;
  *(_BYTE *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 84) = GetCurrentThreadId();
  return a1;
}
