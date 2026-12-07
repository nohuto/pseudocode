/*
 * XREFs of PopDiagTraceDevicesWakeEnd
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     PopDiagTraceEventNoPayload
 */

void PopDiagTraceDevicesWakeEnd()
{
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICESWAKE_END);
}
