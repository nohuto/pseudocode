/*
 * XREFs of ??$Make@VCTileNotificationMonitor@@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@AEAW4DEVICE_SCALE_FACTOR@@AEAW4TILE_THEME_SELECTOR@@PEAVCTileSubscriptionMap@@QEAVCLiveTileDataProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileNotificationMonitor@@@12@$$QEAPEAUITileRenderingDataSink@@$$QEAPEAUITileDataQueue@@AEAW4DEVICE_SCALE_FACTOR@@AEAW4TILE_THEME_SELECTOR@@$$QEAPEAVCTileSubscriptionMap@@$$QEBQEAVCLiveTileDataProvider@@@Z @ 0x1803264E8
 * Callers:
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803279E0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileNotificationSink@@U-$InterfaceList@U_ea_1803279E0.c)
 *     ??0CTileNotificationMonitor@@QEAA@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAVCTileSubscriptionMap@@PEAUITileCachePreLoadSink@@@Z @ 0x18032CB04 (--0CTileNotificationMonitor@@QEAA@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@W4DEVICE_SCALE.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CTileNotificationMonitor,ITileRenderingDataSink *,ITileDataQueue *,enum DEVICE_SCALE_FACTOR &,enum TILE_THEME_SELECTOR &,CTileSubscriptionMap *,CLiveTileDataProvider * const>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  void *v11; // rax
  __int64 v12; // rdi

  *a1 = 0LL;
  v11 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = CTileNotificationMonitor::CTileNotificationMonitor(v11, *a2, *a3, *a4, *a5, *a6, *a7);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileNotificationSink,Microsoft::WRL::Details::InterfaceList<ITileNotificationMonitor,Microsoft::WRL::Details::InterfaceList<IAppSpaceLoadSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = v12;
  }
  return a1;
}
