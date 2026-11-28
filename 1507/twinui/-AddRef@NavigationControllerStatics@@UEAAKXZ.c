/*
 * XREFs of ?AddRef@NavigationControllerStatics@@UEAAKXZ @ 0x1800BAD80
 * Callers:
 *     ?AddRef@NavigationControllerStatics@@W7EAAKXZ @ 0x180151C40 (-AddRef@NavigationControllerStatics@@W7EAAKXZ.c)
 *     ?AddRef@NavigationControllerStatics@@WCA@EAAKXZ @ 0x180151C50 (-AddRef@NavigationControllerStatics@@WCA@EAAKXZ.c)
 *     ?AddRef@NavigationControllerStatics@@WCI@EAAKXZ @ 0x180151C60 (-AddRef@NavigationControllerStatics@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall NavigationControllerStatics::AddRef(NavigationControllerStatics *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
