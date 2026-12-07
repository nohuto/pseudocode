/*
 * XREFs of RtlpHeapTrkSyncWithDiagnoser
 * Callers:
 *     RtlpHeapTrkLeakCallback
 *     RtlpHeapTrkReportResult
 * Callees:
 *     NtWaitForMultipleObjects
 *     ZwSetEvent
 */

char RtlpHeapTrkSyncWithDiagnoser()
{
  HANDLE Handles[3]; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  *(_OWORD *)Handles = 0LL;
  if ( TrkContext )
  {
    Handles[0] = *((HANDLE *)TrkContext + 1);
    Handles[1] = *((HANDLE *)TrkContext + 3);
    Timeout.QuadPart = -100000000LL;
    ZwSetEvent(*((HANDLE *)TrkContext + 2), 0LL);
    if ( NtWaitForMultipleObjects(2u, Handles, WaitAny, 0, &Timeout) == STATUS_WAIT_1 )
    {
      return 1;
    }
  }
  byte_1801C4840 = 1;
  return 0;
}
