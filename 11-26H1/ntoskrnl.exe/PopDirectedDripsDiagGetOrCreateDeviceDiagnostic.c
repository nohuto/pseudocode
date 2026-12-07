/*
 * XREFs of PopDirectedDripsDiagGetOrCreateDeviceDiagnostic
 * Callers:
 *     PopDirectedDripsDiagBroadcastTreeBegin
 *     PopDirectedDripsDiagTraceBroadcastVisit
 *     PopDirectedDripsDiagTraceMarkDevice
 * Callees:
 *     PopDirectedDripsDiagCreateDeviceDiagnostic
 */

_QWORD *__fastcall PopDirectedDripsDiagGetOrCreateDeviceDiagnostic(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)(a1 + 776);
  if ( !result )
  {
    return PopDirectedDripsDiagCreateDeviceDiagnostic(a1);
  }
  return result;
}
