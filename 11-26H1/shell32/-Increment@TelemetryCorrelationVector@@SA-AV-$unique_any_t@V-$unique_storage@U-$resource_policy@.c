/*
 * XREFs of ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18011D1C0
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18030F7B0 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     RunFileDlg @ 0x180318950 (RunFileDlg.c)
 * Callees:
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x18011D360 (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18011D454 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 */

char **__fastcall TelemetryCorrelationVector::Increment(char **a1, TraceLoggingCorrelationVector *a2)
{
  char *v4; // rbx
  unsigned __int64 v6; // rax

  if ( a2 && (v4 = (char *)CoTaskMemAlloc(0x81uLL)) != 0LL )
  {
    v6 = TraceLoggingCorrelationVector::IncrementImpl(a2);
    TraceLoggingCorrelationVector::ToStringImpl(a2, v6, v4);
    *a1 = v4;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
