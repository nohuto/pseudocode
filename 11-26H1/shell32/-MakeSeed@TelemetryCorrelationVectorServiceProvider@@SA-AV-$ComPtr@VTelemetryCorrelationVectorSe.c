/*
 * XREFs of ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x18011CE54
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800F1210 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x1800672A4 (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z @ 0x18011CF50 (--_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18011D63C (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall TelemetryCorrelationVectorServiceProvider::MakeSeed(__int64 *a1)
{
  TraceLoggingCorrelationVector *v2; // rax
  unsigned int v3; // edx
  TraceLoggingCorrelationVector *v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v2 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v2);
  v5 = v2;
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    a1,
    (__int64)&v5);
  if ( v5 )
    TraceLoggingCorrelationVector::`scalar deleting destructor'(v5, v3);
  return a1;
}
