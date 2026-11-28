/*
 * XREFs of ??1CLiveTileDataProvider@@MEAA@XZ @ 0x180326718
 * Callers:
 *     ??_ECLiveTileDataProvider@@MEAAPEAXI@Z @ 0x180326A00 (--_ECLiveTileDataProvider@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112B28 (-ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ @ 0x180112BDC (-InternalRelease@-$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18013094C (-InternalRelease@-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803279E0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileNotificationSink@@U-$InterfaceList@U_ea_1803279E0.c)
 *     ?Cleanup@CTileNotificationMonitor@@QEAAXXZ @ 0x18032CDF8 (-Cleanup@CTileNotificationMonitor@@QEAAXXZ.c)
 */

void __fastcall CLiveTileDataProvider::~CLiveTileDataProvider(CLiveTileDataProvider *this, volatile int *a2)
{
  CTileSubscriptionMap *v3; // rcx
  volatile int *v4; // rdx
  CTileNotificationMonitor *v5; // rcx
  volatile int *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  volatile int *v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, volatile int *); // rsi

  *(_QWORD *)this = &CLiveTileDataProvider::`vftable';
  *((_QWORD *)this + 1) = &CLiveTileDataProvider::`vftable'{for `Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 2) = &CLiveTileDataProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = (CTileSubscriptionMap *)*((_QWORD *)this + 9);
  if ( v3 )
    CTileSubscriptionMap::ClearAll(
      v3,
      *((struct ITileRenderingDataSink **)this + 7),
      *((struct ITileDataQueue **)this + 8));
  Microsoft::WRL::ComPtr<ITileDataQueue>::InternalRelease((__int64 *)this + 8, a2);
  v5 = (CTileNotificationMonitor *)*((_QWORD *)this + 10);
  if ( v5 )
    CTileNotificationMonitor::Cleanup(v5);
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease((__int64 *)this + 12, v4);
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease((__int64 *)this + 11);
  v7 = *((_QWORD *)this + 10);
  if ( v7 )
  {
    *((_QWORD *)this + 10) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileNotificationSink,Microsoft::WRL::Details::InterfaceList<ITileNotificationMonitor,Microsoft::WRL::Details::InterfaceList<IAppSpaceLoadSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
  }
  v8 = *((_QWORD *)this + 9);
  if ( v8 )
  {
    *((_QWORD *)this + 9) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<ITileDataQueue>::InternalRelease((__int64 *)this + 8, v6);
  v10 = *((_QWORD *)this + 7);
  if ( v10 )
  {
    *((_QWORD *)this + 7) = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v10 + 16LL);
    if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v10,
        v9);
    else
      ((void (__fastcall *)(__int64))v11)(v10);
  }
  *((_DWORD *)this + 7) = -1073741823;
}
