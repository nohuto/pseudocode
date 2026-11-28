/*
 * XREFs of ?get@?$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileExplorerLogging@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x1802A6C2C
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@2@H@Z @ 0x1802A6BBC (-ActionSourceWithShellItemAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4.c)
 *     ??1Completer@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAA@XZ @ 0x180332030 (--1Completer@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEA.c)
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z @ 0x180335B28 (-ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSour.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180033A4C (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<FileExplorerTelemetryCommon::FileExplorerLogging>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( __std_init_once_begin_initialize(
         &`FileExplorerTelemetryCommon::FileExplorerLogging::Instance'::`2'::wrapper,
         0,
         &v9,
         (LPVOID *)&v8)
    && v9 )
  {
    v6 = &`FileExplorerTelemetryCommon::FileExplorerLogging::Instance'::`2'::wrapper;
    v8 = &qword_180728B48;
    qword_180728B48 = (__int64)&HomegroupLogging::`vftable';
    qword_180728B50 = 0LL;
    byte_180728B58 = 0;
    dword_180728B5C = 0;
    qword_180728B60 = (__int64)&`FileExplorerTelemetryCommon::FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v8;
}
