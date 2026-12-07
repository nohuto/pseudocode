/*
 * XREFs of ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetImageRectAt(CWallpaperRenderer *this, int a2, struct tagRECT *a3)
{
  int MonitorRECT; // edi
  LONG SystemMetrics; // eax
  LONG v8; // eax
  _BYTE v10[80]; // [rsp+20h] [rbp-78h] BYREF

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v10, (__int64)"CWallpaperRenderer::GetImageRectAt");
  if ( *((_QWORD *)this + 2) && a2 > 0 )
  {
    MonitorRECT = CWallpaperRenderer::GetMonitorRECT(this, a2 - 1, a3);
    if ( MonitorRECT < 0 )
    {
      *a3 = 0LL;
      MonitorRECT = 1;
    }
  }
  else
  {
    SystemMetrics = GetSystemMetrics(76);
    a3->right = SystemMetrics;
    a3->left = SystemMetrics;
    v8 = GetSystemMetrics(77);
    a3->bottom = v8;
    a3->top = v8;
    a3->right += GetSystemMetrics(78);
    a3->bottom += GetSystemMetrics(79);
    MonitorRECT = 0;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return (unsigned int)MonitorRECT;
}
