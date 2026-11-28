/*
 * XREFs of ?_InitializeImeEventHelper@CAppsSearchBox@@AEAAJXZ @ 0x18029D76C
 * Callers:
 *     ?OnHosted@CAppsSearchBox@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18029D120 (-OnHosted@CAppsSearchBox@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCImeEventHelper@@UIImeEventHelper@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIImeEventHelper@@AEA_N@Z @ 0x1805656DC (--$MakeAndInitialize@VCImeEventHelper@@UIImeEventHelper@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 */

__int64 __fastcall CAppsSearchBox::_InitializeImeEventHelper(CAppsSearchBox *this)
{
  __int64 v2; // r9
  __int64 v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // r9
  __int64 v6; // r9
  unsigned int v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v8 = (*(__int64 (__fastcall **)(CAppsSearchBox *, __int64 *))(*(_QWORD *)this + 368LL))(this, &v10);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v8,
         L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
         (const unsigned __int16 *)0x147,
         v2) )
  {
    v9 = 0LL;
    v3 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64 *))(*(_QWORD *)v3 + 24LL))(
      v3,
      1084LL,
      4412486LL,
      &v9,
      &v11);
    if ( v11 )
    {
      if ( v9 )
      {
        v4 = (__int64 *)((char *)this + 296);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
        LOBYTE(v8) = 1;
        v8 = Microsoft::WRL::Details::MakeAndInitialize<CImeEventHelper,IImeEventHelper,bool &>((char *)this + 296, &v8);
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&v8,
               L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
               (const unsigned __int16 *)0x150,
               v5) )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)*v4 + 24LL))(
                 *v4,
                 v9,
                 (char *)this + 264);
          if ( !CRVPrivate::_VerifyCriticalResult(
                  (CRVPrivate *)&v8,
                  L"shell\\twinui\\launcher\\frame\\appssearchbox.cpp",
                  (const unsigned __int16 *)0x153,
                  v6) )
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v8;
}
