/*
 * XREFs of ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z @ 0x18011CF50
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18011C80C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x18011CE54 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ??1TelemetryCorrelationVectorServiceProvider@@UEAA@XZ @ 0x18011CEEC (--1TelemetryCorrelationVectorServiceProvider@@UEAA@XZ.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ @ 0x1804933E0 (--1-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_delete@VTraceLoggingCorrelationVector.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::`scalar deleting destructor'(
        TraceLoggingCorrelationVector *this)
{
  operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
