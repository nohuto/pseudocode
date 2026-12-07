/*
 * XREFs of ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 */

TraceLoggingCorrelationVector **__fastcall TelemetryCorrelationVector::Make(
        TraceLoggingCorrelationVector **a1,
        const char *a2)
{
  TraceLoggingCorrelationVector *v3; // rax

  if ( a2 )
  {
    v3 = TraceLoggingCorrelationVector::Extend(a2);
  }
  else
  {
    v3 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      v3 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v3);
    }
  }
  *a1 = v3;
  return a1;
}
