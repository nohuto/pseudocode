/*
 * XREFs of ??_G?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAPEAXI@Z @ 0x18026D1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAA@XZ @ 0x18026D1B4 (--1-$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInp.c)
 */

void *__fastcall Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
