/*
 * XREFs of ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ
 * Callers:
 *     wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___
 * Callees:
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall SplashScreen::CSplashScreenDCompVisual::CompleteLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IDCompositionVisual *v10; // [rsp+50h] [rbp+20h] BYREF
  float v11; // [rsp+58h] [rbp+28h] BYREF
  float v12; // [rsp+5Ch] [rbp+2Ch]
  RTL_SRWLOCK *v13; // [rsp+60h] [rbp+30h] BYREF

  if ( !*((_QWORD *)this + 10) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      152LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)0x80070490LL,
      v8);
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v2 = ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
         (SplashScreen::CSplashScreenDCompVisual *)((char *)this + 120),
         *((struct ID2D1Bitmap1 **)this + 10),
         (const struct tagSIZE *)this + 18,
         &v10);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      157LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v2,
      v8);
  }
  v11 = (float)*((int *)this + 36);
  v12 = (float)*((int *)this + 37);
  (*(void (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13), &v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v3 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, __int64))(*(_QWORD *)v10 + 88LL))(v10, 1LL);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      167LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v3,
      v8);
  }
  wil::AcquireSRWLockExclusive(&v13, (RTL_SRWLOCK *)this + 20);
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual *, __int64, _QWORD))(**((_QWORD **)this + 7) + 128LL))(
         *((_QWORD *)this + 7),
         v10,
         1LL,
         *((_QWORD *)this + 8));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      171LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v4,
      v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 9, &v10);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this, v5, v6, v7);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}
