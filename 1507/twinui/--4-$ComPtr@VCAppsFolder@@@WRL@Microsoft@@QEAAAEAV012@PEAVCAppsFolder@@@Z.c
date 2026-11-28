/*
 * XREFs of ??4?$ComPtr@VCAppsFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppsFolder@@@Z @ 0x180135898
 * Callers:
 *     ??$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEBQEAVCAppsFolder@@AEAK@Z @ 0x1800F9E44 (--$MakeAndInitialize@VCAppsFolderEnumIDList@@UIEnumIDList@@QEAVCAppsFolder@@AEAK@Details@WRL@Mic.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUpdateIDList@@UIThumbnailHandlerFactory@@UIObjectWithBackReferences@@UIFolderWithSearchRoot@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@U?$InterfaceList@V?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@U?$InterfaceList@UIFolderWithGrepConfiguration@@U?$InterfaceList@UISetWrapperFolder@@U?$InterfaceList@UIAliasedNamespace@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004A9C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIStartMenuGridControl@@UIStartMenuSettingsChange@@UITileControllerSink@@UIStartMenuGridSize@@UIStartMenuGridNavigation@@UIStartMenuGridDragDrop@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridModelModifySink@@VCNullListControl@@UIPersistIDList@@UIObjectWithSite@@UITileHostPriv2@@UIStartMenuViewSink@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801C0D3C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Micro.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CAppsFolder>::operator=(__int64 *a1, volatile int *a2)
{
  volatile int *v2; // r10
  __int64 v4; // rcx

  v2 = a2;
  if ( (volatile int *)*a1 != a2 )
  {
    if ( a2 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IStartMenuGridControl,IStartMenuSettingsChange,ITileControllerSink,IStartMenuGridSize,IStartMenuGridNavigation,IStartMenuGridDragDrop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridModelModifySink,CNullListControl,IPersistIDList,IObjectWithSite,ITileHostPriv2,IStartMenuViewSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a2);
    v4 = *a1;
    *a1 = (__int64)v2;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IUpdateIDList,IThumbnailHandlerFactory,IObjectWithBackReferences,IFolderWithSearchRoot,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CAppShellFolderBase<CAppsFolderItemIDFactory,3>,Microsoft::WRL::Details::InterfaceList<IFolderWithGrepConfiguration,Microsoft::WRL::Details::InterfaceList<ISetWrapperFolder,Microsoft::WRL::Details::InterfaceList<IAliasedNamespace,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        a2);
  }
  return a1;
}
