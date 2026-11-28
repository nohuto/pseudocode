/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803279E0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180154B80 (-Release@-$RuntimeClass@U-$InterfaceList@UITileNotificationSink@@U-$InterfaceList@UITileNotifica.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180154B90 (-Release@-$RuntimeClass@U-$InterfaceList@UITileNotificationSink@@U-$InterfaceList@U_ea_180154B90.c)
 *     ??$Make@VCTileNotificationMonitor@@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@AEAW4DEVICE_SCALE_FACTOR@@AEAW4TILE_THEME_SELECTOR@@PEAVCTileSubscriptionMap@@QEAVCLiveTileDataProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileNotificationMonitor@@@12@$$QEAPEAUITileRenderingDataSink@@$$QEAPEAUITileDataQueue@@AEAW4DEVICE_SCALE_FACTOR@@AEAW4TILE_THEME_SELECTOR@@$$QEAPEAVCTileSubscriptionMap@@$$QEBQEAVCLiveTileDataProvider@@@Z @ 0x1803264E8 (--$Make@VCTileNotificationMonitor@@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@AEAW4DEVICE_S.c)
 *     ??1CLiveTileDataProvider@@MEAA@XZ @ 0x180326718 (--1CLiveTileDataProvider@@MEAA@XZ.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileNotificationSink,Microsoft::WRL::Details::InterfaceList<ITileNotificationMonitor,Microsoft::WRL::Details::InterfaceList<IAppSpaceLoadSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 28), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 88LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
