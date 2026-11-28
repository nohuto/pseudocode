/*
 * XREFs of ?Initialize@CAccentBackground@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802989AC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAccentBackground@@VElement@DirectUI@@V?$StandardCreator@VCAccentBackground@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802985E0 (-CreateInstance@-$ClassInfo@VCAccentBackground@@VElement@DirectUI@@V-$StandardCreator@VCAccentBa.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCAccentManipulationEventHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Microsoft@@YAJPEAPEAVCAccentManipulationEventHandler@@$$QEBQEAVCAccentBackground@@@Z @ 0x180297E04 (--$MakeAndInitialize@VCAccentManipulationEventHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Mi.c)
 *     ??$MakeAndInitialize@VCAccentTileNotificationHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Microsoft@@YAJPEAPEAVCAccentTileNotificationHandler@@$$QEBQEAVCAccentBackground@@@Z @ 0x180297EC4 (--$MakeAndInitialize@VCAccentTileNotificationHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Mic.c)
 *     ??$MakeAndInitialize@VCAccentVariableCurveChangeHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Microsoft@@YAJPEAPEAVCAccentVariableCurveChangeHandler@@$$QEBQEAVCAccentBackground@@@Z @ 0x180297F60 (--$MakeAndInitialize@VCAccentVariableCurveChangeHandler@@V1@QEAVCAccentBackground@@@Details@WRL@.c)
 *     ?_RefreshAnimationsEnabled@CAccentBackground@@AEAAXXZ @ 0x18029A6D8 (-_RefreshAnimationsEnabled@CAccentBackground@@AEAAXXZ.c)
 */

__int64 __fastcall CAccentBackground::Initialize(
        CAccentBackground *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int Error; // ebx
  HMODULE Library; // rax
  struct DirectUI::Element *v10; // [rsp+40h] [rbp+8h] BYREF

  if ( a4 )
    *a4 = 0;
  CAccentBackground::_RefreshAnimationsEnabled(this);
  v10 = this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Error = Microsoft::WRL::Details::MakeAndInitialize<CAccentManipulationEventHandler,CAccentManipulationEventHandler,CAccentBackground * const>(
            (CAccentManipulationEventHandler **)this + 27,
            &v10);
  if ( Error >= 0 )
  {
    v10 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
    Error = Microsoft::WRL::Details::MakeAndInitialize<CAccentTileNotificationHandler,CAccentTileNotificationHandler,CAccentBackground * const>(
              (CAccentTileNotificationHandler **)this + 29,
              (__int64 *)&v10);
    if ( Error >= 0 )
    {
      v10 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
      Error = Microsoft::WRL::Details::MakeAndInitialize<CAccentVariableCurveChangeHandler,CAccentVariableCurveChangeHandler,CAccentBackground * const>(
                (CAccentVariableCurveChangeHandler **)this + 30,
                (__int64 *)&v10);
      if ( Error >= 0 )
      {
        Library = LoadLibraryExW(L"imageres.dll", 0LL, 0x802u);
        *((_QWORD *)this + 46) = Library;
        if ( !Library )
          Error = ResultFromKnownLastError();
        if ( Error >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
          Error = CoCreateInstance(
                    &CLSID_UIAnimationManager2,
                    0LL,
                    1u,
                    &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                    (LPVOID *)this + 25);
          if ( Error >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 26);
            Error = CoCreateInstance(
                      &CLSID_UIAnimationTransitionLibrary2,
                      0LL,
                      1u,
                      &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                      (LPVOID *)this + 26);
            if ( Error >= 0 )
              return (unsigned int)DirectUI::Element::Initialize(this, 0, a3, a4);
          }
        }
      }
    }
  }
  return (unsigned int)Error;
}
