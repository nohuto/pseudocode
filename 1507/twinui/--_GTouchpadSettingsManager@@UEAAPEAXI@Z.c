/*
 * XREFs of ??_GTouchpadSettingsManager@@UEAAPEAXI@Z @ 0x180137EE0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DE4A0 (-Release@-$RuntimeClass@U-$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

TouchpadSettingsManager *__fastcall TouchpadSettingsManager::`scalar deleting destructor'(
        TouchpadSettingsManager *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
