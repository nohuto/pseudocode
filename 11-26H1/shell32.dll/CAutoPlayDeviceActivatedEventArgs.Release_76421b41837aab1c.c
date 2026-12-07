/*
 * XREFs of ?Release@CAutoPlayDeviceActivatedEventArgs@@UEAAKXZ
 * Callers:
 *     ?Release@CAutoPlayDeviceActivatedEventArgs@@W7EAAKXZ
 *     ?Release@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAKXZ
 *     ?Release@CAutoPlayDeviceActivatedEventArgs@@WBI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@UIActivatedEventArgs@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CAutoPlayDeviceActivatedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
