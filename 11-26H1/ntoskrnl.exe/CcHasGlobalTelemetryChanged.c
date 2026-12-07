/*
 * XREFs of CcHasGlobalTelemetryChanged
 * Callers:
 *     CcTelemetryPeriodicTimerCallback
 * Callees:
 *     <none>
 */

char CcHasGlobalTelemetryChanged()
{
  char result; // al

  result = 0;
  if ( qword_140F88500 || qword_140F88508 || qword_140F88510 || qword_140F88518 || qword_140F88520 )
  {
    return 1;
  }
  return result;
}
