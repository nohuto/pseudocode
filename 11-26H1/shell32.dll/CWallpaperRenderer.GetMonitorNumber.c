/*
 * XREFs of ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z
 * Callers:
 *     ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorNumber(CWallpaperRenderer *this, int a2, unsigned int *a3)
{
  INT_PTR v3; // rbp
  HDPA *v6; // rcx
  unsigned int v7; // edi
  _DWORD *Ptr; // rax
  _BYTE v10[80]; // [rsp+20h] [rbp-78h] BYREF

  v3 = a2;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v10, (__int64)"CWallpaperRenderer::GetMonitorNumber");
  v6 = (HDPA *)*((_QWORD *)this + 2);
  v7 = -2147467259;
  if ( v6 )
  {
    Ptr = DPA_GetPtr(*v6, v3);
    if ( Ptr )
    {
      v7 = 0;
      *a3 = Ptr[686];
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return v7;
}
