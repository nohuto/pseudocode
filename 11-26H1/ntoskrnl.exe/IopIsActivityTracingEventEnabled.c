/*
 * XREFs of IopIsActivityTracingEventEnabled
 * Callers:
 *     IopInitActivityIdIrp
 *     IoReuseIrp
 *     IoTransferActivityId
 * Callees:
 *     EtwEventEnabled
 */

bool __fastcall IopIsActivityTracingEventEnabled(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return IoTraceHandle && EtwEventEnabled(IoTraceHandle, EventDescriptor);
}
