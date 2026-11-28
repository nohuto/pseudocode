/*
 * XREFs of ?AddRef@CContactPickerActivatedEventArgs@@WBA@EAAKXZ @ 0x18014D2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPickerActivatedEventArgs::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IBackStackActivationInfo,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef(a1 - 16);
}
