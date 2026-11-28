/*
 * XREFs of ??_ECSnapAssistViewController@@UEAAPEAXI@Z @ 0x180390B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800976F0 (--1CMultitaskingViewControllerBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CSnapAssistViewController *__fastcall CSnapAssistViewController::`vector deleting destructor'(
        CSnapAssistViewController *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 17) = -1073741823;
  CMultitaskingViewControllerBase::~CMultitaskingViewControllerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
