/*
 * XREFs of ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800F7008
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801420D0 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D1820 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     wil::init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___ @ 0x18023F184 (wil--init_once_nothrow__lambda_4cf890066abde5ecd46668f4e5f23148___.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x18024224C (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180019DC4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001A174 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800EB720 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800F7F28 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800F7FF4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800F83B8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800F85F8 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800F86FC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1801356D8 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180191B98 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x18021E9D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$WallpaperInitializeImagesDone@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z @ 0x1804FE528 (--$WallpaperInitializeImagesDone@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::InitializeImages(CWallpaperRenderer *this, char a2)
{
  unsigned int v4; // edx
  int WallpaperHelper; // eax
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  const char *v10; // [rsp+48h] [rbp-B8h]
  __int64 v11; // [rsp+50h] [rbp-B0h]
  char v12; // [rsp+58h] [rbp-A8h]
  _QWORD v13[3]; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+78h] [rbp-88h]
  int *v15; // [rsp+80h] [rbp-80h]
  char v16; // [rsp+88h] [rbp-78h]
  WCHAR String1[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v12 = 0;
  v9 = 0;
  v10 = "CWallpaperRenderer::InitializeImages";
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
  if ( a2 || *((_BYTE *)this + 52) )
  {
    *((_BYTE *)this + 48) = 0;
    memset_0(String1, 0, 0x208uLL);
    if ( !(unsigned int)ReadPolicyForWallpaper(String1, 0x104u) )
    {
      WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(String1, v4);
      if ( WallpaperHelper < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A74,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)WallpaperHelper);
    }
    v8[0] = 0;
    if ( !(unsigned int)ReadPolicyForWPStyle(v8) )
      ReadWallpaperStyleFromReg(v8);
    *((_DWORD *)this + 6) = v8[0];
    if ( *((_QWORD *)this + 2)
      && !CWallpaperRenderer::s_IsInternalFile(String1)
      && !(unsigned int)IsWallpaperDisabledByTerminalServerClient() )
    {
      CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
    }
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
    {
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v7 + 24LL))(v7, String1, v6);
    }
    CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
      DesktopWallpaperTelemetry::WallpaperInitializeImagesDone<unsigned short (&)[260]>(String1);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v9);
}
