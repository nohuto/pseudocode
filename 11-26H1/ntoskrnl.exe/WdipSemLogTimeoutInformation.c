/*
 * XREFs of WdipSemLogTimeoutInformation
 * Callers:
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     EtwEventEnabled
 *     WdipSemSqmEnabled
 *     WdipSemSqmLogTimeoutDataPoints
 *     WdipSemWriteTimeoutEvent
 */

__int64 __fastcall WdipSemLogTimeoutInformation(ULONGLONG a1, unsigned __int16 a2, const GUID *a3)
{
  int v3; // edi
  NTSTATUS v6; // ebx

  v3 = a2;
  v6 = 0;
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_TIMEOUT) )
  {
    v6 = WdipSemWriteTimeoutEvent(a1, v3, a3);
    if ( v6 < 0 )
    {
      v6 = 0;
    }
  }
  if ( WdipSemSqmEnabled() )
  {
    v6 = WdipSemSqmLogTimeoutDataPoints(a1, v3);
    if ( v6 < 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v6;
}
