/*
 * XREFs of ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 * Callers:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z
 *     ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ
 *     TranscodeCache::GetDir
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::s_GetCachePath(WCHAR *lpPathName)
{
  HRESULT v2; // eax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int Error; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-19h] BYREF
  int v8; // [rsp+30h] [rbp-9h] BYREF
  const char *v9; // [rsp+38h] [rbp-1h]
  __int64 v10; // [rsp+40h] [rbp+7h]
  char v11; // [rsp+48h] [rbp+Fh]
  _QWORD v12[3]; // [rsp+50h] [rbp+17h] BYREF
  int v13; // [rsp+68h] [rbp+2Fh]
  int *v14; // [rsp+70h] [rbp+37h]
  char v15; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v11 = 0;
  v8 = 0;
  v9 = "CWallpaperRenderer::s_GetCachePath";
  v10 = 0LL;
  v12[0] = 0LL;
  v12[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)lpPathName,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v12[2] = 0LL;
  v13 = 0;
  v14 = &v8;
  v15 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  ppszPath = 0LL;
  v2 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( v2 < 0 )
  {
    v4 = -2147467259;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      117LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    v3 = PathCchCombine(lpPathName, 0x104uLL, ppszPath, L"Microsoft\\Windows\\Themes");
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        120LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v3);
    }
    if ( !CreateDirectoryW(lpPathName, 0LL) && GetLastError() != 183 )
    {
      Error = ResultFromKnownLastError();
      v4 = wil::details::in1diag3::Log_Hr(
             retaddr,
             124LL,
             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)Error);
    }
    CoTaskMemFree(ppszPath);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v8);
  return v4;
}
