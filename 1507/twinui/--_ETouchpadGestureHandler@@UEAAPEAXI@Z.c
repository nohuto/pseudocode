/*
 * XREFs of ??_ETouchpadGestureHandler@@UEAAPEAXI@Z @ 0x180138020
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITouchpadGestureHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BEBC0 (-Release@-$RuntimeClass@U-$InterfaceList@UITouchpadGestureHandler@@VNil@Details@WRL@Microsoft@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DE3C8 (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

TouchpadSettingsManager **__fastcall TouchpadGestureHandler::`vector deleting destructor'(
        TouchpadSettingsManager **this,
        char a2)
{
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(this + 3);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
