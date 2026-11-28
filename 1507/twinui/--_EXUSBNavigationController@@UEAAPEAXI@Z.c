/*
 * XREFs of ??_EXUSBNavigationController@@UEAAPEAXI@Z @ 0x18026D220
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800629F4 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ??1?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAA@XZ @ 0x18026D1B4 (--1-$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInp.c)
 */

XUSBNavigationController *__fastcall XUSBNavigationController::`vector deleting destructor'(
        XUSBNavigationController *this,
        char a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)((char *)this + 64);
  *v3 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)v3);
  Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
