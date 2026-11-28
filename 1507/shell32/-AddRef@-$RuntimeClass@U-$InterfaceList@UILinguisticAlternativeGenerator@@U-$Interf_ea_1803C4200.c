/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@UILinguisticAlternativeGenerator@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C4200
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UILinguisticAlternativeGenerator@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18016F960 (-AddRef@-$RuntimeClass@U-$InterfaceList@UILinguisticAlternativeGenerator@@U-$InterfaceList@UITfT.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIExtractImage@@U?$InterfaceList@UIThumbnailProvider@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18016FE90 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIExtractImage@@U-$InterfaceList@UIThumbnai_ea_18016FE90.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILinguisticAlternativeGenerator,Microsoft::WRL::Details::InterfaceList<ITfTextEditSink,Microsoft::WRL::Details::InterfaceList<ITfActiveLanguageProfileNotifySink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtractImage,Microsoft::WRL::Details::InterfaceList<IThumbnailProvider,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a1);
}
