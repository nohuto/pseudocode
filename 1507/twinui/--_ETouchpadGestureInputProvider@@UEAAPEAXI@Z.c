/*
 * XREFs of ??_ETouchpadGestureInputProvider@@UEAAPEAXI@Z @ 0x180135B60
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITouchpadGestureInputProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BE8C0 (-Release@-$RuntimeClass@U-$InterfaceList@UITouchpadGestureInputProvider@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BEAEC (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 */

TouchpadGestureHandler **__fastcall TouchpadGestureInputProvider::`vector deleting destructor'(
        TouchpadGestureHandler **this,
        char a2)
{
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
