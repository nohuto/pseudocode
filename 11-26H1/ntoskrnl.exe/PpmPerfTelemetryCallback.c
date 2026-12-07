/*
 * XREFs of PpmPerfTelemetryCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PpmPerfTelemetryCallback()
{
  return PopQueueWorkItem((__int64)&unk_140F13628, DelayedWorkQueue);
}
