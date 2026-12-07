/*
 * XREFs of MicrosoftTelemetryAssertTriggeredUM
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredUM(__int64 a1)
{
  if ( *(_DWORD *)a1 == 11 )
  {
    MicrosoftTelemetryAssertTriggeredWorker(a1);
  }
}
