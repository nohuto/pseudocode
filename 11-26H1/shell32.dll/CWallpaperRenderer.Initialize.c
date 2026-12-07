/*
 * XREFs of ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 * Callers:
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ
 * Callees:
 *     ??$call_factory_cast@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@ZU1234@U5234@V_lambda_871e5350aad6bf1182fd63b884b2a598_@@@impl@winrt@@YA?A_P$$QEAV_lambda_871e5350aad6bf1182fd63b884b2a598_@@@Z
 *     ??0CAutoColorization@@QEAA@XZ
 *     ??0CTranscodedImage@@QEAA@H@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z
 *     ?SetAsyncTranscodeCallback@CTranscodedImage@@QEAAXAEBUDispatcherQueue@System@Windows@winrt@@PEAVCWallpaperRenderer@@AEBV?$shared_ptr@_N@std@@@Z
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWallpaperRenderer::Initialize(CWallpaperRenderer *this, HWND a2, HWND a3)
{
  CTranscodedImage *v6; // rax
  const char *v7; // r9
  CTranscodedImage *v8; // rdi
  const unsigned __int16 *v9; // rcx
  int Instance; // eax
  CAutoColorization *v11; // rax
  const char *v12; // r9
  CAutoColorization *v13; // rdi
  const unsigned __int16 *v14; // rdx
  unsigned int v15[2]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v16[80]; // [rsp+30h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v16, (__int64)"CWallpaperRenderer::Initialize");
  if ( !GetSystemMetrics(67) )
  {
    v6 = (CTranscodedImage *)operator new(0xAA8uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v15 = v6;
    if ( v6 )
    {
      v8 = CTranscodedImage::CTranscodedImage(v6, -1);
    }
    else
    {
      v8 = 0LL;
    }
    v9 = (const unsigned __int16 *)retaddr;
    if ( !v8 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        6476LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v7);
    }
    *((_QWORD *)this + 1) = v8;
    Instance = CMultimonWallpaperState::s_CreateInstance(
                 v9,
                 a3,
                 (struct CMultimonWallpaperState **)this + 2,
                 (bool *)this + 51);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6478LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Instance);
    }
    v11 = (CAutoColorization *)operator new(0x14uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)v15 = v11;
    if ( v11 )
    {
      v13 = CAutoColorization::CAutoColorization(v11);
    }
    else
    {
      v13 = 0LL;
    }
    if ( !v13 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        6479LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v12);
    }
    *(_QWORD *)this = v13;
  }
  v15[0] = 0;
  if ( !(unsigned int)ReadPolicyForWPStyle(v15) )
  {
    ReadWallpaperStyleFromReg(v15, v14);
  }
  *((_DWORD *)this + 6) = v15[0];
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 5) = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 1) )
  {
    winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &),winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics,_lambda_871e5350aad6bf1182fd63b884b2a598_>((void (__fastcall *)(__int64, __int64 *))v15);
    if ( *(_QWORD *)v15 )
    {
      CTranscodedImage::SetAsyncTranscodeCallback(
        *((__int64 **)this + 1),
        (__int64 *)v15,
        (__int64)this,
        (_QWORD *)this + 22);
    }
    CWallpaperRenderer::_PropagateAsyncTranscodeCallback(this);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v15);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
}
