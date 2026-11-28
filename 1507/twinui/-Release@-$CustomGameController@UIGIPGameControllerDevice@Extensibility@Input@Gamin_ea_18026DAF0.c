/*
 * XREFs of ?Release@?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026DAF0
 * Callers:
 *     ?Release@?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@W7EAAKXZ @ 0x180151DE0 (-Release@-$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UI.c)
 *     ??$MakeAndInitialize@VGIPNavigationController@@V1@PEAXPEAUIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@3456@@Details@WRL@Microsoft@@YAJPEAPEAVGIPNavigationController@@$$QEAPEAX$$QEAPEAUIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@5678@@Z @ 0x18026CD64 (--$MakeAndInitialize@VGIPNavigationController@@V1@PEAXPEAUIGIPGameControllerDevice@Extensibility.c)
 *     ??1?$ComPtr@VGIPNavigationController@@@WRL@Microsoft@@QEAA@XZ @ 0x18026D16C (--1-$ComPtr@VGIPNavigationController@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameController@Extensibility@Input@Gaming@Windows@@@Z @ 0x18026D310 (-CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameCont.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$CloakedIid@UIGIPInputHandler@Extensibility@Input@Gaming@Windows@@@WRL@Microsoft@@U?$InterfaceList@UINavigationController@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$0P@@34@$0A@$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026DB70 (-Release@-$RuntimeClass@U-$InterfaceList@U-$CloakedIid@UIGIPInputHandler@Extensibil_ea_18026DB70.c)
 */

__int64 __fastcall Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Release(
        __int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 16LL))(*(_QWORD *)(a1 + 32));
  else
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Gaming::Input::Extensibility::IGIPInputHandler>,Microsoft::WRL::Details::InterfaceList<INavigationController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<15>,0,1,0>::Release(a1);
}
