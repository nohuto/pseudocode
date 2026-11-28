/*
 * XREFs of ??_ECVirtualDesktopNewElement@@UEAAPEAXI@Z @ 0x18038F7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x180081820 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CVirtualDesktopNewElement *__fastcall CVirtualDesktopNewElement::`vector deleting destructor'(
        CVirtualDesktopNewElement *this,
        char a2)
{
  volatile int *v4; // rdx
  volatile int *v5; // rdx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 776);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 95);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((CSwitchThumbnailFactory **)this + 93, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 92);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 91);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 90);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 89);
  *((_DWORD *)this + 53) = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this, v5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
