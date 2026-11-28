/*
 * XREFs of ??1?$ComPtr@VXUSBNavigationController@@@WRL@Microsoft@@QEAA@XZ @ 0x18026D190
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_XUSBNavigationController_XUSBNavigationController_void_____ptr64_Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice_____ptr64_Windows::Gaming::Input::Extensibility::ICustomGameController_____ptr64_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18026CF95 (_Microsoft--WRL--Details--MakeAndInitialize_XUSBNavigationController_XUSBNavigationController_vo.c)
 *     _NavigationControllerStatics::CreateGameController_::_1_::dtor$4 @ 0x18026D4D1 (_NavigationControllerStatics--CreateGameController_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026DB30 (-Release@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gami_ea_18026DB30.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<XUSBNavigationController>::~ComPtr<XUSBNavigationController>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice,Windows::Gaming::Input::Extensibility::IXUSBInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Release(result);
  }
  return result;
}
