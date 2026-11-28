/*
 * XREFs of ??1TouchpadVolumeAction@@UEAA@XZ @ 0x1801BE884
 * Callers:
 *     ??_GTouchpadVolumeAction@@UEAAPEAXI@Z @ 0x1801BEB50 (--_GTouchpadVolumeAction@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall TouchpadVolumeAction::~TouchpadVolumeAction(TouchpadVolumeAction *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
