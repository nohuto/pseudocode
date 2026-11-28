/*
 * XREFs of ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIExtractImage@@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistFile@@U?$InterfaceList@UIPersistPropertyBag@@U?$InterfaceList@UIExtractIconW@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803CC300
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIExtractImage@@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistFile@@U?$InterfaceList@UIPersistPropertyBag@@U?$InterfaceList@UIExtractIconW@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E6350 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIExtractImage@@U-$InterfaceList@UIThumbnai_ea_1801E6350.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistFile,Microsoft::WRL::Details::InterfaceList<IPersistPropertyBag,Microsoft::WRL::Details::InterfaceList<IExtractIconW,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), a2);
}
