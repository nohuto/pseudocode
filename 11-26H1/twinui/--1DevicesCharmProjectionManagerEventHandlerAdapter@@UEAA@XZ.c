/*
 * XREFs of ??1DevicesCharmProjectionManagerEventHandlerAdapter@@UEAA@XZ @ 0x1802FCF78
 * Callers:
 *     ??_EDevicesCharmProjectionManagerEventHandlerAdapter@@UEAAPEAXI@Z @ 0x1802FD310 (--_EDevicesCharmProjectionManagerEventHandlerAdapter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall DevicesCharmProjectionManagerEventHandlerAdapter::~DevicesCharmProjectionManagerEventHandlerAdapter(
        DevicesCharmProjectionManagerEventHandlerAdapter *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
}
