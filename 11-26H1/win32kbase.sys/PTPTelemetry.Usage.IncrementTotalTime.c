/*
 * XREFs of ?IncrementTotalTime@Usage@PTPTelemetry@@SAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PTPTelemetry::Usage::IncrementTotalTime(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v4; // edi
  _QWORD *result; // rax
  unsigned __int64 v6; // rcx

  v4 = a1;
  result = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      result[1652] += a2;
    }
  }
  else
  {
    result[1649] += a2;
    if ( a2 > result[1650] )
    {
      result[1650] = a2;
    }
    v6 = result[1651];
    if ( !v6 || a2 < v6 )
    {
      result[1651] = a2;
    }
  }
  return result;
}
