/*
 * XREFs of ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800F8110
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800F7E68 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x18021D488 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804E1AF0 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x180505C40 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x18050AFFC (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180019DC4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001A174 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::s_SetWallpaperHelper(PVOID pvParam, UINT fWinIni)
{
  signed int Error; // ebx
  int v6; // [rsp+20h] [rbp-60h] BYREF
  const char *v7; // [rsp+28h] [rbp-58h]
  __int64 v8; // [rsp+30h] [rbp-50h]
  char v9; // [rsp+38h] [rbp-48h]
  _QWORD v10[3]; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+58h] [rbp-28h]
  int *v12; // [rsp+60h] [rbp-20h]
  char v13; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v9 = 0;
  v6 = 0;
  v7 = "CWallpaperRenderer::s_SetWallpaperHelper";
  v8 = 0LL;
  v10[0] = 0LL;
  v10[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)pvParam,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v10[2] = 0LL;
  v11 = 0;
  v12 = &v6;
  v13 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  if ( SystemParametersInfoW(0x14u, 0, pvParam, fWinIni) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A56,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)Error);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v10);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v6);
  return (unsigned int)Error;
}
