/*
 * XREFs of ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ
 * Callees:
 *     ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(
         &`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper,
         0,
         &v7,
         (LPVOID *)&v6)
    && v7 )
  {
    v4 = &`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_18072A6E0;
    qword_18072A6E8 = 0LL;
    qword_18072A6E0 = (__int64)&DesktopPersonalizationTelemetry::`vftable';
    byte_18072A6F0 = 0;
    dword_18072A6F4 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DesktopPersonalizationTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}
