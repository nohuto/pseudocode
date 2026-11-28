/*
 * XREFs of ?Release@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026DB30
 * Callers:
 *     ?Release@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@W7EAAKXZ @ 0x180151DF0 (-Release@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@U.c)
 *     ??$MakeAndInitialize@VXUSBNavigationController@@V1@PEAXPEAUIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@3456@@Details@WRL@Microsoft@@YAJPEAPEAVXUSBNavigationController@@$$QEAPEAX$$QEAPEAUIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@5678@@Z @ 0x18026CE8C (--$MakeAndInitialize@VXUSBNavigationController@@V1@PEAXPEAUIXUSBGameControllerDevice@Extensibili.c)
 *     ??1?$ComPtr@VXUSBNavigationController@@@WRL@Microsoft@@QEAA@XZ @ 0x18026D190 (--1-$ComPtr@VXUSBNavigationController@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameController@Extensibility@Input@Gaming@Windows@@@Z @ 0x18026D310 (-CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameCont.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014040 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTim.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice,Windows::Gaming::Input::Extensibility::IXUSBInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Release(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*(_QWORD *)(a1 + 32));
  else
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             a1,
             a2);
}
