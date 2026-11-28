/*
 * XREFs of ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18056BE74
 * Callers:
 *     _lambda_650db1ca8b7380215c770165d386736a_::operator() @ 0x1803E268C (_lambda_650db1ca8b7380215c770165d386736a_--operator().c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@KPEAPEAUIDCompositionSurface@@@Z @ 0x180297CAC (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     ??4?$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804F2E1C (--4-$ComPtr@UIOOBEExperienceNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x1804F659C (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ??$WrapWithTask@V_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_@@@Z @ 0x18056B59C (--$WrapWithTask@V_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??0?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@QEAA@AEBV01@@Z @ 0x18056B834 (--0-$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18056C410 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        RTL_SRWLOCK *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rdx
  int SinglePixelSurfaceFrom; // eax
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 *v19; // rax
  HRESULT v20; // ebx
  volatile int *v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v26; // [rsp+30h] [rbp-49h] BYREF
  __int64 v27; // [rsp+38h] [rbp-41h] BYREF
  __int64 v28; // [rsp+40h] [rbp-39h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v29; // [rsp+48h] [rbp-31h] BYREF
  RTL_SRWLOCK *v30[3]; // [rsp+50h] [rbp-29h] BYREF
  int v31[8]; // [rsp+68h] [rbp-11h] BYREF
  SplashScreen::CSplashScreenDCompVisual *v32; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v30[1] = (RTL_SRWLOCK *)-2LL;
  v30[2] = a2;
  *a4 = 0LL;
  v28 = 0LL;
  v7 = *((_QWORD *)this + 11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
  v8 = *((_QWORD *)this + 6);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(v8, v10, v9);
  if ( SinglePixelSurfaceFrom < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)SinglePixelSurfaceFrom);
    __debugbreak();
  }
  v26 = 0LL;
  v12 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v26);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 56LL))(v12, &v26);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      76LL,
      (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 120LL))(v26, v28);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      77LL,
      (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v14);
    __debugbreak();
  }
  v27 = 0LL;
  v15 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v27);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      81LL,
      (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 128LL))(v27, v26, 1LL);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      84LL,
      (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v17);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 20, v30);
  Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=((__int64 *)this + 7, &v27);
  Microsoft::WRL::ComPtr<IOOBEExperienceNotification>::operator=((__int64 *)this + 8, &v26);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  std::function<long (Windows::Foundation::Collections::IPropertySet *)>::function<long (Windows::Foundation::Collections::IPropertySet *)>(
    (__int64)v31,
    (__int64)a2);
  v32 = this;
  v18 = *((_DWORD *)this + 38);
  v19 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_>(
          (__int64 *)&v29,
          (__int64)v31);
  v20 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v18, 0, (IUnknown *)*v19, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v29, v21);
  if ( v20 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      101LL,
      (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v20);
  std::function<void (void)>::~function<void (void)>((__int64)v31, v22);
  v23 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 7))(
          *((_QWORD *)this + 7),
          &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
          a4);
  if ( v23 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      103LL,
      (__int64)"shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v23);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v30);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
  return std::function<void (void)>::~function<void (void)>((__int64)a2, v24);
}
