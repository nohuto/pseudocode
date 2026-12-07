/*
 * XREFs of CcSetTelemetryPeriodicTimer
 * Callers:
 *     CcAsyncCopyRead
 *     CcCopyReadEx
 *     CcCopyWriteEx
 *     CcFlushCachePreProcess
 *     CcInitializeTelemetry
 *     CcSetValidData
 * Callees:
 *     KeSetCoalescableTimer
 */

char __fastcall CcSetTelemetryPeriodicTimer(LARGE_INTEGER DueTime)
{
  signed __int32 v1; // eax

  v1 = _InterlockedCompareExchange(&dword_140F88604, 1, 0);
  if ( !v1 )
  {
    LOBYTE(v1) = KeSetCoalescableTimer(&Timer, DueTime, 0, 0x3A98u, &stru_140F88610);
  }
  return v1;
}
