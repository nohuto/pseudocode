/*
 * XREFs of ?AddRef@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026D270
 * Callers:
 *     ?AddRef@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@W7EAAKXZ @ 0x180151D60 (-AddRef@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UI.c)
 *     ??$MakeAndInitialize@VGIPNavigationController@@V1@PEAXPEAUIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@3456@@Details@WRL@Microsoft@@YAJPEAPEAVGIPNavigationController@@$$QEAPEAX$$QEAPEAUIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@5678@@Z @ 0x18026CD64 (--$MakeAndInitialize@VGIPNavigationController@@V1@PEAXPEAUIGIPGameControllerDevice@Extensibility.c)
 *     ??$MakeAndInitialize@VXUSBNavigationController@@V1@PEAXPEAUIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@3456@@Details@WRL@Microsoft@@YAJPEAPEAVXUSBNavigationController@@$$QEAPEAX$$QEAPEAUIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@5678@@Z @ 0x18026CE8C (--$MakeAndInitialize@VXUSBNavigationController@@V1@PEAXPEAUIXUSBGameControllerDevice@Extensibili.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802F65D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTime.c)
 */

__int64 __fastcall Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice,Windows::Gaming::Input::Extensibility::IXUSBInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::AddRef(
        __int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*(_QWORD *)(a1 + 32));
  else
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1);
}
