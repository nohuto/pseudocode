/*
 * XREFs of ?get@?$static_lazy@VVirtualDesktopTelemetry@VirtualDesktop@@@details@wil@@QEAAPEAVVirtualDesktopTelemetry@VirtualDesktop@@P6AXXZ@Z
 * Callers:
 *     ??$VirtualDesktopSwitchPhase@AEAY0CC@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CC@$$CBG@Z
 *     ??$VirtualDesktopSwitchPhase@AEAY0CE@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CE@$$CBG@Z
 *     ??$VirtualDesktopSwitchPhase@PEBG@VirtualDesktopTelemetry@VirtualDesktop@@SAX$$QEAPEBG@Z
 *     ??$VirtualDesktopSwitchThumbnailCacheQueryFailed@AEAJAEAKJJ@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAJAEAK$$QEAJ2@Z
 *     ?_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 *     ?Cleanup@VirtualDesktopSwitchAnimator@@UEAAXXZ
 *     ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 *     ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(
         &`VirtualDesktop::VirtualDesktopTelemetry::Instance'::`2'::wrapper,
         0,
         &v6,
         (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`VirtualDesktop::VirtualDesktopTelemetry::Instance'::`2'::wrapper;
    v8 = &qword_1809317F0;
    qword_1809317F8 = 0LL;
    qword_1809317F0 = (__int64)&IamTraceLogging::`vftable';
    byte_180931800 = 0;
    dword_180931804 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<TabletModeTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
