/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@UICollectionEventSink@@U?$InterfaceList@UICollectionExternalEventSink@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180356B40
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISyncIntegrationManager@@U?$InterfaceList@UISyncIntegrationManagerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180176190 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISyncIntegrationManager@@U-$InterfaceList@UISyncIntegra.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIContextMenu@@U?$InterfaceList@UIShellExtInit@@U?$InterfaceList@UIPinToStartScreen@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180176230 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIContextMenu@@U-$InterfaceList@UIShellExtInit@@U-$Inter.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIApplicationTileInformation@@U?$InterfaceList@UIApplicationTileInformationPriv@@U?$InterfaceList@UIApplicationViewManifestInformation@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1801764F0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIApplicationTileInformation@@U-$InterfaceList@UIApplica.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIAgileObject@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerFactory@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180176900 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIAgileObject@@U-$InterfaceList@VFtmBase@WRL@Microsoft@@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ICollectionEventSink,Microsoft::WRL::Details::InterfaceList<ICollectionExternalEventSink,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IVisualElementEventSink,Microsoft::WRL::Details::InterfaceList<ITileDataLayerListener,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1);
}
