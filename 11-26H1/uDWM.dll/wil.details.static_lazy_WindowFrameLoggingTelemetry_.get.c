/*
 * XREFs of ?get@?$static_lazy@VWindowFrameLoggingTelemetry@@@details@wil@@QEAAPEAVWindowFrameLoggingTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?FallbackTelemetryCallback@WindowFrameLoggingTelemetry@@SAX_NAEBUFailureInfo@wil@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowFrameLoggingTelemetry@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<WindowFrameLoggingTelemetry>::get(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 *v6; // [rsp+40h] [rbp+8h] BYREF
  BOOL v7; // [rsp+48h] [rbp+10h] BYREF
  int v8; // [rsp+4Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  v6 = 0LL;
  v7 = 0;
  if ( InitOnceBeginInitialize(&`WindowFrameLoggingTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &`WindowFrameLoggingTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_180129090;
    qword_180129098 = 0LL;
    qword_180129090 = (__int64)&wil::TraceLoggingProvider::`vftable';
    byte_1801290A0 = 0;
    dword_1801290A4 = 0;
    atexit(`WindowFrameLoggingTelemetry::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_);
    v5 = 0;
    wil::details::static_lazy<WindowFrameLoggingTelemetry>::Completer::~Completer((__int64)&v4, v2);
  }
  return v6;
}
