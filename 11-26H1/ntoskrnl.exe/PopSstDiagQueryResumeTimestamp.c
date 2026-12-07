/*
 * XREFs of PopSstDiagQueryResumeTimestamp
 * Callers:
 *     PopDiagTraceHiberStats
 * Callees:
 *     KeQueryPerformanceCounter
 */

LARGE_INTEGER PopSstDiagQueryResumeTimestamp()
{
  return (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F0C250);
}
