/*
 * XREFs of ?Release@CAutoPlayDeviceActivatedEventArgs@@UEAAKXZ @ 0x1804233D0
 * Callers:
 *     ?Release@CAutoPlayDeviceActivatedEventArgs@@W7EAAKXZ @ 0x1804233E0 (-Release@CAutoPlayDeviceActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAKXZ @ 0x1804233F0 (-Release@CAutoPlayDeviceActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CAutoPlayDeviceActivatedEventArgs@@WBI@EAAKXZ @ 0x180423400 (-Release@CAutoPlayDeviceActivatedEventArgs@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoPlayDeviceActivatedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
