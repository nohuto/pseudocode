/*
 * XREFs of ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z
 */

volatile signed __int32 **__fastcall TelemetryCorrelationVectorServiceProvider::MakeSeed(volatile signed __int32 **a1)
{
  TraceLoggingCorrelationVector *v2; // rax
  TraceLoggingCorrelationVector *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v2);
  }
  v4 = v2;
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    a1,
    (__int64 *)&v4);
  if ( v4 )
  {
    TraceLoggingCorrelationVector::`scalar deleting destructor'(v4);
  }
  return a1;
}
