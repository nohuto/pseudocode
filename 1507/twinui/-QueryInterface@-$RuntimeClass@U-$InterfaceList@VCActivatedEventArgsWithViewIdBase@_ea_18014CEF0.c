/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014CEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CDeviceActivatedEventArgs::QueryInterface((CDeviceActivatedEventArgs *)(a1 - 104), a2, a3);
}
