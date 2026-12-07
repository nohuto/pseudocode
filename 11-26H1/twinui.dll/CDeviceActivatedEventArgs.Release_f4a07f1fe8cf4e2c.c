/*
 * XREFs of ?Release@CDeviceActivatedEventArgs@@UEAAKXZ
 * Callers:
 *     ?Release@CDeviceActivatedEventArgs@@W7EAAKXZ
 *     ?Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ
 *     ?Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ
 *     ?Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ
 *     ?Release@CDeviceActivatedEventArgs@@WJI@EAAKXZ
 *     ?Release@CDeviceActivatedEventArgs@@WKA@EAAKXZ
 *     ?Release@CDeviceActivatedEventArgs@@WKI@EAAKXZ
 *     ?Release@CDeviceActivatedEventArgs@@WNI@EAAKXZ
 *     ?Release@CDeviceActivatedEventArgs@@WOA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CDeviceActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::Release(this);
}
