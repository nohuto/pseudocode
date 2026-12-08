/*
 * XREFs of ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callees:
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z
 */

void __fastcall WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(
        struct TraceLoggingCorrelationVector **a1,
        int *a2,
        struct _WNF_STATE_NAME *a3)
{
  WinlogonProvider *v6; // rcx

  if ( WinlogonProvider::IsEnabled() )
  {
    WinlogonProvider::Instance();
    WinlogonProvider::TraceCollectedWhenLocked_(v6, *a1, *a2, a3->Value);
  }
}
