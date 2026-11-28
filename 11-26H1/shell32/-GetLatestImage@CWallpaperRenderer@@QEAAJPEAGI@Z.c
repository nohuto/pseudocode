/*
 * XREFs of ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1801B349C
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1801B3210 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180019DC4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001A174 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1801B35BC (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::GetLatestImage(CWallpaperRenderer *this, unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  CMultimonWallpaperState *v5; // rcx
  struct CTranscodedImage *LastUpdatedImage; // rcx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-60h] BYREF
  const char *v10; // [rsp+28h] [rbp-58h]
  __int64 v11; // [rsp+30h] [rbp-50h]
  char v12; // [rsp+38h] [rbp-48h]
  _QWORD v13[3]; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+58h] [rbp-28h]
  int *v15; // [rsp+60h] [rbp-20h]
  char v16; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = 0;
  v9 = 0;
  v10 = "CWallpaperRenderer::GetLatestImage";
  v11 = 0LL;
  v13[0] = 0LL;
  v13[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v13[2] = 0LL;
  v14 = 0;
  v15 = &v9;
  v16 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  v4 = -2147467259;
  v5 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  if ( (v5 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v5, 0)) != 0LL
     || (LastUpdatedImage = (struct CTranscodedImage *)*((_QWORD *)this + 1)) != 0LL)
    && !*((_BYTE *)LastUpdatedImage + 572) )
  {
    v7 = (*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned __int16 *, __int64))(*(_QWORD *)LastUpdatedImage
                                                                                           + 48LL))(
           LastUpdatedImage,
           a2,
           260LL);
    v4 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1BE0,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v7);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v9);
  return v4;
}
