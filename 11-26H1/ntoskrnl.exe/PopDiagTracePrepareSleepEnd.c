/*
 * XREFs of PopDiagTracePrepareSleepEnd
 * Callers:
 *     PopPrepareSleep
 * Callees:
 *     PopDiagTraceEventNoPayload
 */

void PopDiagTracePrepareSleepEnd()
{
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_PREPARESLEEP_END);
}
