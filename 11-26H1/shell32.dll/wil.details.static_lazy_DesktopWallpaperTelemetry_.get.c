/*
 * XREFs of ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<DesktopWallpaperTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`DesktopWallpaperTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6)
    && v7 )
  {
    v4 = &`DesktopWallpaperTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_180729240;
    qword_180729248 = 0LL;
    qword_180729240 = (__int64)&DesktopWallpaperTelemetry::`vftable';
    byte_180729250 = 0;
    dword_180729254 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DesktopWallpaperTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}
