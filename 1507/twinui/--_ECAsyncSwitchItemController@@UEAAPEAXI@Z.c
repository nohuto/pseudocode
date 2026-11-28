/*
 * XREFs of ??_ECAsyncSwitchItemController@@UEAAPEAXI@Z @ 0x1800972E0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180096E50 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CAsyncSwitchItemController **__fastcall CAsyncSwitchItemController::`vector deleting destructor'(
        CAsyncSwitchItemController **this,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(this + 2, a2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
