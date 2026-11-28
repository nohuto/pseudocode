/*
 * XREFs of ??1?$ComPtr@VGIPNavigationController@@@WRL@Microsoft@@QEAA@XZ @ 0x18026D16C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_GIPNavigationController_GIPNavigationController_void_____ptr64_Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice_____ptr64_Windows::Gaming::Input::Extensibility::ICustomGameController_____ptr64_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18026CE6D (_Microsoft--WRL--Details--MakeAndInitialize_GIPNavigationController_GIPNavigationController_void.c)
 *     _NavigationControllerStatics::CreateGameController_::_1_::dtor$2 @ 0x18026D4B9 (_NavigationControllerStatics--CreateGameController_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026DAF0 (-Release@-$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gamin_ea_18026DAF0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<GIPNavigationController>::~ComPtr<GIPNavigationController>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Release(result);
  }
  return result;
}
