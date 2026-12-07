/*
 * XREFs of ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z
 * Callers:
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::GetMonitorDevicePathAt(CWallpaperRenderer *this, int a2, unsigned __int16 *a3)
{
  unsigned int v6; // edi
  HDPA *v7; // rcx
  struct CTranscodedImage *ImageAt; // rax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-60h] BYREF
  const char *v12; // [rsp+28h] [rbp-58h]
  __int64 v13; // [rsp+30h] [rbp-50h]
  char v14; // [rsp+38h] [rbp-48h]
  _QWORD v15[3]; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+58h] [rbp-28h]
  int *v17; // [rsp+60h] [rbp-20h]
  char v18; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v14 = 0;
  v11 = 0;
  v12 = "CWallpaperRenderer::GetMonitorDevicePathAt";
  v13 = 0LL;
  v15[0] = 0LL;
  v15[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v15[2] = 0LL;
  v16 = 0;
  v17 = &v11;
  v18 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  v6 = -2147467259;
  v7 = (HDPA *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    ImageAt = CMultimonWallpaperState::GetImageAt(v7, a2);
    if ( ImageAt )
    {
      v10 = StringCchCopyW(a3, 0x80uLL, (unsigned __int16 *)ImageAt + 598);
      v6 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          7448LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v10);
      }
    }
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v11);
  return v6;
}
