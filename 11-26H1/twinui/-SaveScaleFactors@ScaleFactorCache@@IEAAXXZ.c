/*
 * XREFs of ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18009508C
 * Callers:
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x180074A90 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z.c)
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180074B68 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstanceAsSystem @ 0x18009517C (CoCreateInstanceAsSystem.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcpy_s_0 @ 0x1801140E8 (memcpy_s_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ScaleFactorCache::SaveScaleFactors(ScaleFactorCache *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5[2]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE Destination[320]; // [rsp+50h] [rbp-158h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v5[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    if ( (int)CoCreateInstanceAsSystem(v3, v2, v5) >= 0 )
    {
      memcpy_s_0(Destination, 0x140uLL, (char *)this + 32, 32LL * *(int *)this);
      (*(void (__fastcall **)(__int64, const WCHAR *, const WCHAR *, _BYTE *, int, int))(*(_QWORD *)v5[0] + 56LL))(
        v5[0],
        L"ScaleFactors",
        L"ScaleFactors",
        Destination,
        32 * *(_DWORD *)this,
        1);
    }
    v4 = v5[0];
    if ( v5[0] )
    {
      v5[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    CoUninitialize();
  }
}
