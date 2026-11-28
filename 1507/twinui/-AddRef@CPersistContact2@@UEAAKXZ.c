/*
 * XREFs of ?AddRef@CPersistContact2@@UEAAKXZ @ 0x18026D8E0
 * Callers:
 *     ?AddRef@CPersistContact2@@WBI@EAAKXZ @ 0x180158B90 (-AddRef@CPersistContact2@@WBI@EAAKXZ.c)
 *     ?AddRef@CPersistContact2@@W7EAAKXZ @ 0x180158BA0 (-AddRef@CPersistContact2@@W7EAAKXZ.c)
 *     ?AddRef@AggregationWrapper@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026D2B0 (-AddRef@AggregationWrapper@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input.c)
 *     ?RuntimeClassInitialize@?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@QEAAJPEAUIInspectable@@PEAPEAUICustomGameController@2345@@Z @ 0x18026E538 (-RuntimeClassInitialize@-$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gam.c)
 *     ?RuntimeClassInitialize@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@QEAAJPEAUIInspectable@@PEAPEAUICustomGameController@2345@@Z @ 0x18026E5DC (-RuntimeClassInitialize@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Ga.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPersistContact2::AddRef(CPersistContact2 *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
}
