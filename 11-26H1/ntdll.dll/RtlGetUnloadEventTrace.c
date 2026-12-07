/*
 * XREFs of RtlGetUnloadEventTrace
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PRTL_UNLOAD_EVENT_TRACE RtlGetUnloadEventTrace(void)
{
  return (PRTL_UNLOAD_EVENT_TRACE)RtlpUnloadEventTrace;
}
