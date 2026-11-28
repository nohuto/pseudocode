/*
 * XREFs of ?_InitExplorerBrowser@CViewFramework@@AEAAJXZ @ 0x18027BAA8
 * Callers:
 *     ?_Initialize@CViewFramework@@AEAAJXZ @ 0x18027C354 (-_Initialize@CViewFramework@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SwitchToView@CViewFramework@@UEAAJAEBU_GUID@@@Z @ 0x18027B3C0 (-SwitchToView@CViewFramework@@UEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CViewFramework::_InitExplorerBrowser(CViewFramework *this)
{
  LPVOID *ppv; // r14
  __int64 v3; // r9
  LPVOID v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  unsigned __int32 Instance; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v11[2]; // [rsp+38h] [rbp-28h] BYREF
  __m128i si128; // [rsp+40h] [rbp-20h] BYREF

  ppv = (LPVOID *)((char *)this + 96);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  Instance = CoCreateInstance(&CLSID_ExplorerBrowser, 0LL, 3u, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, ppv);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Instance,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0xF2,
         v3) )
  {
    IUnknown_SetSite((IUnknown *)*ppv, (IUnknown *)this);
    v4 = *ppv;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v11[0] = 6;
    v11[1] = 9437184;
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __m128i *, _DWORD *))(*(_QWORD *)v4 + 24LL))(
                 v4,
                 *((_QWORD *)this + 9),
                 &si128,
                 v11);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&Instance,
           L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
           (const unsigned __int16 *)0xFD,
           v5) )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 88LL))(*ppv, 144LL);
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&Instance,
             L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
             (const unsigned __int16 *)0x102,
             v6) )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, char *, char *))(*(_QWORD *)*ppv + 72LL))(
                     *ppv,
                     (char *)this + 48,
                     (char *)this + 80);
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&Instance,
               L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
               (const unsigned __int16 *)0x105,
               v7) )
        {
          Instance = CViewFramework::SwitchToView(this, (const struct _GUID *)this + 12);
          CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&Instance,
            L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
            (const unsigned __int16 *)0x108,
            v8);
        }
      }
    }
  }
  return Instance;
}
