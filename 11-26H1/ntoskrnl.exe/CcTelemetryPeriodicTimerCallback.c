/*
 * XREFs of CcTelemetryPeriodicTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CcForEachPartition
 *     CcHasGlobalTelemetryChanged
 *     CcPostVolumeTelemetry
 *     KeSetCoalescableTimer
 */

void CcTelemetryPeriodicTimerCallback()
{
  char HasGlobalTelemetryChanged; // bl
  char v1; // r8

  if ( CcTelemetryGlobalData )
  {
    _InterlockedExchange(&dword_140F88608, 0);
    if ( _InterlockedIncrement(&dword_140F88600) == 1 && !_InterlockedCompareExchange(&dword_140F88604, 1, 0) )
    {
      ++qword_140F884F0;
      qword_140F884F8 += (unsigned int)CcNumberOfMappedVacbs;
      HasGlobalTelemetryChanged = CcHasGlobalTelemetryChanged();
      CcForEachPartition((__int64)CcPartitionTelemetryCallback, 0LL, v1, v1);
      CcPostVolumeTelemetry();
      if ( byte_140F884E1 || !HasGlobalTelemetryChanged )
      {
        _InterlockedExchange(&dword_140F88604, 0);
      }
      else
      {
        KeSetCoalescableTimer(&Timer, DueTime, 0, 0x3A98u, &stru_140F88610);
      }
    }
    _InterlockedDecrement(&dword_140F88600);
  }
}
