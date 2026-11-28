/*
 * XREFs of ??1CTrayClockFlyoutExperienceManager@@UEAA@XZ @ 0x1802092F4
 * Callers:
 *     ??_ECCurrentLocationRequestedEventArgs@@UEAAPEAXI@Z @ 0x180209320 (--_ECCurrentLocationRequestedEventArgs@@UEAAPEAXI@Z.c)
 *     ??_GCPickerClosingEventArgs@@UEAAPEAXI@Z @ 0x18029FC40 (--_GCPickerClosingEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTrayClockFlyoutExperienceManager::~CTrayClockFlyoutExperienceManager(
        CTrayClockFlyoutExperienceManager *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
