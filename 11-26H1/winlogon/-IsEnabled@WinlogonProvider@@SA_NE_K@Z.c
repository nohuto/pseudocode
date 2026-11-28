/*
 * XREFs of ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x14004DCF4
 * Callers:
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x14008AF18 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14008B0C8 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x14003721C (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 */

bool __fastcall WinlogonProvider::IsEnabled()
{
  _DWORD *v0; // rcx

  v0 = (_DWORD *)*((_QWORD *)WinlogonProvider::Instance() + 1);
  return v0 && *v0 && tlgKeywordOn((__int64)v0, 0LL);
}
