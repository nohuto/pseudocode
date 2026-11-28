/*
 * XREFs of ??1?$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE41C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_NavigationControllerStatics_INavigationControllerStatics__::_1_::dtor$0 @ 0x180166C34 (_Microsoft--WRL--Details--MakeAndInitialize_NavigationControllerStatics_INavigationControllerSta.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_NavigationControllerStatics_NavigationControllerStatics__::_1_::dtor$0 @ 0x18026CA8C (_Microsoft--WRL--Details--MakeAndInitialize_NavigationControllerStatics_NavigationControllerStat.c)
 * Callees:
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800BB000 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory.c)
 */

NavigationControllerStatics *__fastcall Microsoft::WRL::ComPtr<NavigationControllerStatics>::~ComPtr<NavigationControllerStatics>(
        NavigationControllerStatics **a1,
        volatile int *a2)
{
  NavigationControllerStatics *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (NavigationControllerStatics *)Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>::Release(
                                            result,
                                            a2);
  }
  return result;
}
