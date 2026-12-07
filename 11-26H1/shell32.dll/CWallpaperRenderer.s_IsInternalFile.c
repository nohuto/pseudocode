/*
 * XREFs of ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CWallpaperRenderer::s_IsInternalFile(__int64 lpString1)
{
  const WCHAR *v1; // rbx
  const WCHAR *TranscodedImagePath; // rax
  int v4; // [rsp+30h] [rbp-9h] BYREF
  const char *v5; // [rsp+38h] [rbp-1h]
  __int64 v6; // [rsp+40h] [rbp+7h]
  char v7; // [rsp+48h] [rbp+Fh]
  _QWORD v8[3]; // [rsp+50h] [rbp+17h] BYREF
  int v9; // [rsp+68h] [rbp+2Fh]
  int *v10; // [rsp+70h] [rbp+37h]
  char v11; // [rsp+78h] [rbp+3Fh]

  v1 = (const WCHAR *)lpString1;
  v7 = 0;
  v4 = 0;
  v5 = "CWallpaperRenderer::s_IsInternalFile";
  v6 = 0LL;
  v8[0] = 0LL;
  v8[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
            lpString1,
            (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v8[2] = 0LL;
  v9 = 0;
  v10 = &v4;
  v11 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  LODWORD(v1) = CompareStringOrdinal(v1, -1, TranscodedImagePath, -1, 1);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v4);
  return (_DWORD)v1 == 2;
}
