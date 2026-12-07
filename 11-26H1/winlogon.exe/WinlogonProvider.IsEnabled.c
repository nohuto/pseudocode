/*
 * XREFs of ?IsEnabled@WinlogonProvider@@SA_NE_K@Z
 * Callers:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     _tlgKeywordOn
 */

bool __fastcall WinlogonProvider::IsEnabled()
{
  _DWORD *v0; // rcx

  v0 = (_DWORD *)*((_QWORD *)WinlogonProvider::Instance() + 1);
  return v0 && *v0 && tlgKeywordOn((__int64)v0, 0LL);
}
