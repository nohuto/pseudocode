/*
 * XREFs of ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x14008AF18
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008B0C8 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14008BA40 (-StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 * Callees:
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x14003721C (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x14004DCF4 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x14008BBFC (-TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z.c)
 */

void __fastcall WinlogonProvider::TraceCollectedWhenLocked<TraceLoggingCorrelationVector *,long,bool>(
        struct TraceLoggingCorrelationVector **a1,
        int *a2,
        bool *a3)
{
  WinlogonProvider *v6; // rcx

  if ( WinlogonProvider::IsEnabled() )
  {
    WinlogonProvider::Instance();
    WinlogonProvider::TraceCollectedWhenLocked_(v6, *a1, *a2, *a3);
  }
}
