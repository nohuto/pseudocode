/*
 * XREFs of ??0CLiveTileDataProviderEventDispatcher@@QEAA@PEAUHWND__@@PEAVCTileModel@@@Z @ 0x1801304E8
 * Callers:
 *     ??$Make@VCLiveTileDataProviderEventDispatcher@@AEAPEAUHWND__@@AEAPEAVCTileModel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@12@AEAPEAUHWND__@@AEAPEAVCTileModel@@@Z @ 0x180130424 (--$Make@VCLiveTileDataProviderEventDispatcher@@AEAPEAUHWND__@@AEAPEAVCTileModel@@@Details@WRL@Mi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180314E9C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 */

CLiveTileDataProviderEventDispatcher *__fastcall CLiveTileDataProviderEventDispatcher::CLiveTileDataProviderEventDispatcher(
        CLiveTileDataProviderEventDispatcher *this,
        HWND a2,
        struct CTileModel *a3)
{
  struct Microsoft::WRL::Details::ModuleBase *v3; // r14

  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 2) = &ILauncherStateConsumer::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileRenderingDataSink,ITileRenderingDataShaper,IBulkOperationSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileRenderingDataSink,ITileRenderingDataShaper,IBulkOperationSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileRenderingDataShaper'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileRenderingDataSink,ITileRenderingDataShaper,IBulkOperationSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 7) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *((_QWORD *)this + 4) = a2;
  *(_QWORD *)this = &CLiveTileDataProviderEventDispatcher::`vftable';
  *((_QWORD *)this + 1) = &CLiveTileDataProviderEventDispatcher::`vftable'{for `ITileRenderingDataShaper'};
  *((_QWORD *)this + 2) = &CLiveTileDataProviderEventDispatcher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = a3;
  if ( a3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a3);
  *((_DWORD *)this + 12) = GetCurrentThreadId();
  return this;
}
