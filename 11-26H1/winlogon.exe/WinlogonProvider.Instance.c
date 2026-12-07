/*
 * XREFs of ?Instance@WinlogonProvider@@KAPEAV1@XZ
 * Callers:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?FallbackTelemetryCallback@WinlogonProvider@@SAX_NAEBUFailureInfo@wil@@@Z
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 *     atexit
 */

struct WinlogonProvider *WinlogonProvider::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 )
  {
    v1 = &`WinlogonProvider::Instance'::`2'::wrapper;
    v4 = &qword_1400E0658;
    qword_1400E0658 = (__int64)&wil::details::FeatureLogging::`vftable';
    qword_1400E0660 = 0LL;
    byte_1400E0668 = 0;
    dword_1400E066C = 0;
    qword_1400E0670 = (__int64)&`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&v1);
  }
  return (struct WinlogonProvider *)v4;
}
