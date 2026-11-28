/*
 * XREFs of ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIStartMenuGridControl@@UIStartMenuSettingsChange@@UITileControllerSink@@UIStartMenuGridSize@@UIStartMenuGridNavigation@@UIStartMenuGridDragDrop@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridModelModifySink@@VCNullListControl@@UIPersistIDList@@UIObjectWithSite@@UITileHostPriv2@@UIStartMenuViewSink@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801C0D3C
 * Callers:
 *     ?BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002E560 (-BindToObject@CAppsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@VCAppsFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppsFolder@@@Z @ 0x180135898 (--4-$ComPtr@VCAppsFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppsFolder@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveLayoutClient@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIAccessibilityDockingServiceInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801C0800 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$Inter_ea_1801C0800.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IStartMenuGridControl,IStartMenuSettingsChange,ITileControllerSink,IStartMenuGridSize,IStartMenuGridNavigation,IStartMenuGridDragDrop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGridModelModifySink,CNullListControl,IPersistIDList,IObjectWithSite,ITileHostPriv2,IStartMenuViewSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 100), a2);
}
