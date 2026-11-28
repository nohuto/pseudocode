/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800F71C8
 * Callers:
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ @ 0x180226338 (-HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180019DC4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001A174 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z @ 0x1800E8628 (-s_CreateInstance@CMultimonWallpaperState@@SAJPEBGPEAUHWND__@@PEAPEAV1@PEA_N@Z.c)
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z @ 0x1800E8D8C (-OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800EA180 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800EB720 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800F7418 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800F8508 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1801B35BC (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x180205DAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62844283@@@details@wil@@QEAA_NXZ @ 0x18021EFC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62844283@@@details@wil@@QEAA_NXZ.c)
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ @ 0x180221BE4 (-_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  HDPA **v2; // rdi
  CMultimonWallpaperState *v3; // rcx
  bool v4; // dl
  bool v5; // r8
  bool HaveAnImage; // r14
  int Instance; // eax
  __int64 v8; // rax
  CTranscodedImage *LastUpdatedImage; // rax
  int Path; // eax
  __int64 v11; // r8
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  const char *v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  char v17; // [rsp+48h] [rbp-B8h]
  _QWORD v18[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+68h] [rbp-98h]
  int *v20; // [rsp+70h] [rbp-90h]
  char v21; // [rsp+78h] [rbp-88h]
  unsigned __int16 v22[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v17 = 0;
  v14 = 0;
  v15 = "CWallpaperRenderer::OnDisplayChanged";
  v16 = 0LL;
  v18[0] = 0LL;
  v18[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v18[2] = 0LL;
  v19 = 0;
  v20 = &v14;
  v21 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  v2 = (HDPA **)((char *)this + 16);
  v3 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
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
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B53,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Instance);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
      CWallpaperRenderer::_PropagateAsyncTranscodeCallback(this);
  }
  if ( *v2 )
  {
    CMultimonWallpaperState::OnDisplayChanged(*v2, (bool *)this + 51);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
      CWallpaperRenderer::_PropagateAsyncTranscodeCallback(this);
    v8 = *((_QWORD *)this + 1);
    if ( v8 && *(_BYTE *)(v8 + 1461) )
      *((_BYTE *)this + 51) = 1;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62844283>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62844283>::GetImpl'::`2'::impl)
      && HaveAnImage
      && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage((CMultimonWallpaperState *)*v2) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage((CMultimonWallpaperState *)*v2, 1);
      if ( LastUpdatedImage )
      {
        Path = CTranscodedImage::GetPath(LastUpdatedImage, v22, 0x104u);
        v12 = retaddr;
        if ( Path < 0 )
        {
          v13 = 7038LL;
LABEL_21:
          wil::details::in1diag3::_Log_Hr(
            v12,
            (void *)v13,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)Path);
          goto LABEL_22;
        }
        LOBYTE(v11) = 1;
        Path = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 1) + 24LL))(
                 *((_QWORD *)this + 1),
                 v22,
                 v11);
        v12 = retaddr;
        if ( Path < 0 )
        {
          v13 = 7040LL;
          goto LABEL_21;
        }
      }
LABEL_22:
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        CMultimonWallpaperState::ResetImages(*v2);
    }
  }
  CWallpaperRenderer::Invalidate(this, v4, v5);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v14);
}
