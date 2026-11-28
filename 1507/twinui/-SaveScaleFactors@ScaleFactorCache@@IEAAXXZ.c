/*
 * XREFs of ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18011F468
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1800E5884 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstanceAsSystem @ 0x18011F55C (CoCreateInstanceAsSystem.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ScaleFactorCache::SaveScaleFactors(ScaleFactorCache *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4[2]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE Destination[320]; // [rsp+40h] [rbp-158h] BYREF

  v4[1] = -2LL;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v4[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    if ( (int)CoCreateInstanceAsSystem(v3, v2, v4) >= 0 )
    {
      memcpy_s(Destination, 0x140uLL, (char *)this + 32, 32LL * *(int *)this);
      (*(void (__fastcall **)(__int64, const WCHAR *, const WCHAR *, _BYTE *, int, int))(*(_QWORD *)v4[0] + 56LL))(
        v4[0],
        L"ScaleFactors",
        L"ScaleFactors",
        Destination,
        32 * *(_DWORD *)this,
        1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    CoUninitialize();
  }
}
