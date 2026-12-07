/*
 * XREFs of ?get@?$static_lazy@VNPSMDesktopShellTelemetry@@@details@wil@@QEAAPEAVNPSMDesktopShellTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 *     ?IsEnabled@NPSMDesktopShellTelemetry@@SA_NE_K@Z
 *     ?OnApplicationViewChanged@NPSMDesktopShellComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VNPSMDesktopShellTelemetry@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<NPSMDesktopShellTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`NPSMDesktopShellTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`NPSMDesktopShellTelemetry::Instance'::`2'::wrapper;
    v8 = &qword_180931F08;
    qword_180931F10 = 0LL;
    qword_180931F08 = (__int64)&IamTraceLogging::`vftable';
    byte_180931F18 = 0;
    dword_180931F1C = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<NPSMDesktopShellTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
