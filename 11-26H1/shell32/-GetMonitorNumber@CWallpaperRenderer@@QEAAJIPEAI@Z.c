/*
 * XREFs of ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z @ 0x180501548
 * Callers:
 *     ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z @ 0x180506EC0 (-GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z.c)
 * Callees:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
