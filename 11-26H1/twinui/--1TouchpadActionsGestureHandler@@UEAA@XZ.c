/*
 * XREFs of ??1TouchpadActionsGestureHandler@@UEAA@XZ @ 0x180365F10
 * Callers:
 *     ??_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z @ 0x180365F40 (--_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall TouchpadActionsGestureHandler::~TouchpadActionsGestureHandler(TouchpadActionsGestureHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
