/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 * Callers:
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62844283@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  HDPA **v2; // rdi
  struct _DPA **v3; // rcx
  char HaveAnImage; // r14
  int Instance; // eax
  __int64 v6; // rax
  CTranscodedImage *LastUpdatedImage; // rax
  int Path; // eax
  __int64 v9; // r8
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  const char *v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  char v15; // [rsp+48h] [rbp-B8h]
  _QWORD v16[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+68h] [rbp-98h]
  int *v18; // [rsp+70h] [rbp-90h]
  char v19; // [rsp+78h] [rbp-88h]
  unsigned __int16 v20[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v15 = 0;
  v12 = 0;
  v13 = "CWallpaperRenderer::OnDisplayChanged";
  v14 = 0LL;
  v16[0] = 0LL;
  v16[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v16[2] = 0LL;
  v17 = 0;
  v18 = &v12;
  v19 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  v2 = (HDPA **)((char *)this + 16);
  v3 = (struct _DPA **)*((_QWORD *)this + 2);
  if ( v3 )
  {
    HaveAnImage = CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v3);
  }
  else
  {
    HaveAnImage = 0;
    Instance = CMultimonWallpaperState::s_CreateInstance(
                 0LL,
                 *((HWND *)this + 5),
                 (struct CMultimonWallpaperState **)this + 2,
                 0LL);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6995LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Instance);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    {
      CWallpaperRenderer::_PropagateAsyncTranscodeCallback(this);
    }
  }
  if ( *v2 )
  {
    CMultimonWallpaperState::OnDisplayChanged(*v2, (bool *)this + 51);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
    {
      CWallpaperRenderer::_PropagateAsyncTranscodeCallback(this);
    }
    v6 = *((_QWORD *)this + 1);
    if ( v6 && *(_BYTE *)(v6 + 1461) )
    {
      *((_BYTE *)this + 51) = 1;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62844283>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62844283>::GetImpl'::`2'::impl)
      && HaveAnImage
      && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*v2) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage((CMultimonWallpaperState *)*v2, 1);
      if ( LastUpdatedImage )
      {
        Path = CTranscodedImage::GetPath(LastUpdatedImage, v20, 0x104u);
        v10 = retaddr;
        if ( Path < 0 )
        {
          v11 = 7038LL;
LABEL_21:
          wil::details::in1diag3::_Log_Hr(
            v10,
            v11,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)Path);
          goto LABEL_22;
        }
        LOBYTE(v9) = 1;
        Path = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 1) + 24LL))(
                 *((_QWORD *)this + 1),
                 v20,
                 v9);
        v10 = retaddr;
        if ( Path < 0 )
        {
          v11 = 7040LL;
          goto LABEL_21;
        }
      }
LABEL_22:
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
      {
        CMultimonWallpaperState::ResetImages(*v2);
      }
    }
  }
  CWallpaperRenderer::Invalidate(this);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v16);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v12);
}
