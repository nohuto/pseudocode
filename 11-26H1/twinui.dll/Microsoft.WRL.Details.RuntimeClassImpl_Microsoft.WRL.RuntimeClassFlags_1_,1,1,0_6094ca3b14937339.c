/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WOA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDeviceActivatedEventArgs@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return CDeviceActivatedEventArgs::AddRef((CDeviceActivatedEventArgs *)(a1 - 224), a2);
}
