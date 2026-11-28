/*
 * XREFs of ?Attach@?$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@@QEAAXPEAVNavigationControllerStatics@@@Z @ 0x1800BAD40
 * Callers:
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAPEAUINavigationControllerStatics@@@Z @ 0x1800BB1E4 (--$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@M.c)
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigationControllerStatics@@@Z @ 0x18026C9DC (--$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigati.c)
 * Callees:
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800BB000 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<NavigationControllerStatics>::Attach(
        NavigationControllerStatics **a1,
        NavigationControllerStatics *a2)
{
  NavigationControllerStatics *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>::Release(v4);
  *a1 = a2;
  return result;
}
