/*
 * XREFs of ??_GCGridTelemetryController@@UEAAPEAXI@Z @ 0x180097330
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180096E50 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABB58 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CAsyncSwitchItemController **__fastcall CGridTelemetryController::`scalar deleting destructor'(
        CAsyncSwitchItemController **this,
        char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(this + 3);
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(this + 2, v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
