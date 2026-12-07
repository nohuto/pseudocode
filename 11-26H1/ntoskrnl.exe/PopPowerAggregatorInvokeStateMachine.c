/*
 * XREFs of PopPowerAggregatorInvokeStateMachine
 * Callers:
 *     PopPowerAggregatorWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopPowerAggregatorAllocateLogEntry
 *     PopPowerAggregatorDiagTraceHandlerInvoke
 */

__int64 PopPowerAggregatorInvokeStateMachine()
{
  __int64 LogEntry; // rax
  unsigned int v1; // ebx

  LogEntry = PopPowerAggregatorAllocateLogEntry((__int64)PopPowerAggregatorContext, 3);
  *(_QWORD *)(LogEntry + 24) = xmmword_140F0E990;
  *(_OWORD *)(LogEntry + 32) = *(__int128 *)((char *)&xmmword_140F0E990 + 8);
  *(_OWORD *)(LogEntry + 48) = *(__int128 *)((char *)&xmmword_140F0E9A0 + 8);
  *(_QWORD *)(LogEntry + 64) = qword_140F0E9B8;
  *(_OWORD *)(LogEntry + 72) = xmmword_140F0E9C0;
  *(_QWORD *)(LogEntry + 88) = qword_140F0E9D0;
  PopPowerAggregatorDiagTraceHandlerInvoke((ULONGLONG)&xmmword_140F0E990, (__int64)&qword_140F0E9B8);
  v1 = guard_dispatch_icall_no_overrides((__int64)PopPowerAggregatorContext);
  *(_DWORD *)(PopPowerAggregatorAllocateLogEntry((__int64)PopPowerAggregatorContext, 4) + 24) = v1;
  return v1;
}
