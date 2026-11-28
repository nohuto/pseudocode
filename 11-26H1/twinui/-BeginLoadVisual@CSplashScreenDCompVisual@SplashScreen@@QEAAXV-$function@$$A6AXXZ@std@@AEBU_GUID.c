/*
 * XREFs of ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z @ 0x18039BE54
 * Callers:
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180299E24 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F4E14 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x1801E5774 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z @ 0x18039B758 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da2275e54fc1f0666cf165c961738c3f___ @ 0x18039B8F0 (Windows--Internal--ComTaskPool--QueueTask__lambda_da2275e54fc1f0666cf165c961738c3f___.c)
 *     _lambda_da2275e54fc1f0666cf165c961738c3f_::_lambda_da2275e54fc1f0666cf165c961738c3f_ @ 0x18039BAD4 (_lambda_da2275e54fc1f0666cf165c961738c3f_--_lambda_da2275e54fc1f0666cf165c961738c3f_.c)
 *     ?CopyTo@?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18039C25C (-CopyTo@-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18039C3E8 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeAwareSplashScreens@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18039C4F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeAwareSplashScreens@@@details@wil@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        RTL_SRWLOCK *a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // rdx
  int SinglePixelSurfaceFrom; // eax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64 *); // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-71h]
  __int64 v28; // [rsp+30h] [rbp-61h] BYREF
  __int64 v29; // [rsp+38h] [rbp-59h] BYREF
  __int64 v30; // [rsp+40h] [rbp-51h] BYREF
  RTL_SRWLOCK *v31[3]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v32[80]; // [rsp+60h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v31[1] = a2;
  *a4 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
                             *((_QWORD *)this + 6),
                             v8,
                             v7);
  if ( SinglePixelSurfaceFrom < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x48,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)SinglePixelSurfaceFrom,
      v27);
  v28 = 0LL;
  v10 = *((_QWORD *)this + 6);
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v12 = v11(v10, &v28);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4C,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v12,
      v27);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v28 + 120LL))(v28, v30);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4D,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v13,
      v27);
  v29 = 0LL;
  v14 = *((_QWORD *)this + 6);
  v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v16 = v15(v14, &v29);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v16,
      v27);
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v29 + 128LL))(v29, v28, 1LL);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x54,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v17,
      v27);
  LOBYTE(v18) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeAwareSplashScreens>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ThemeAwareSplashScreens>::GetImpl'::`2'::impl,
    v18);
  wil::AcquireSRWLockExclusive(v31, (RTL_SRWLOCK *)this + 20);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 7, &v29);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 8, &v28);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  v19 = lambda_da2275e54fc1f0666cf165c961738c3f_::_lambda_da2275e54fc1f0666cf165c961738c3f_(
          (__int64)v32,
          (__int64)a2,
          (__int64)this);
  v22 = Windows::Internal::ComTaskPool::QueueTask__lambda_da2275e54fc1f0666cf165c961738c3f___(
          v21,
          v20,
          *((_DWORD *)this + 38),
          v19);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v32, v23);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v22,
      v27);
  v25 = Microsoft::WRL::ComPtr<IDCompositionVisual>::CopyTo((char *)this + 56, v24, a4);
  if ( v25 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6B,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v25,
      v27);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)a2, v26);
}
