/*
 * XREFs of ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstanceAsSystem
 *     memcpy_s_0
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
