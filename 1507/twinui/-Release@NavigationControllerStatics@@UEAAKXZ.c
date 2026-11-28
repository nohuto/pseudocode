/*
 * XREFs of ?Release@NavigationControllerStatics@@UEAAKXZ @ 0x180061E60
 * Callers:
 *     ?Release@NavigationControllerStatics@@W7EAAKXZ @ 0x180151D30 (-Release@NavigationControllerStatics@@W7EAAKXZ.c)
 *     ?Release@NavigationControllerStatics@@WCA@EAAKXZ @ 0x180151D40 (-Release@NavigationControllerStatics@@WCA@EAAKXZ.c)
 *     ?Release@NavigationControllerStatics@@WCI@EAAKXZ @ 0x180151D50 (-Release@NavigationControllerStatics@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall NavigationControllerStatics::Release(NavigationControllerStatics *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>::Release(this);
}
