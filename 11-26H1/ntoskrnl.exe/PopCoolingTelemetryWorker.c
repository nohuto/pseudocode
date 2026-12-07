/*
 * XREFs of PopCoolingTelemetryWorker
 * Callers:
 *     PopThermalTelemetryWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 */

_QWORD *PopCoolingTelemetryWorker()
{
  __int64 i; // rbx
  __int64 v2; // rdx
  __int64 j; // rdi

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCoolingExtensionLock);
  for ( i = PopCoolingExtensionList; (__int64 *)i != &PopCoolingExtensionList; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 80) )
    {
      PopAcquireRwLockExclusive((struct _KTHREAD *)(i + 32));
      for ( j = *(_QWORD *)(i + 16); j != i + 16; j = *(_QWORD *)j )
      {
        if ( *(_BYTE *)(j + 18) )
        {
          if ( *(_QWORD *)(i + 152) )
          {
            PopThermalUpdatePassiveTimeTracking(j + 40, *(_BYTE *)(j + 16));
            PopTraceThermalRequestPassiveHistogram(j);
          }
          if ( *(_QWORD *)(i + 144) )
          {
            LOBYTE(v2) = *(_BYTE *)(j + 17) == 0;
            PopThermalUpdateActiveTimeTracking(j + 40, v2);
            PopTraceThermalRequestActiveActivity(j);
          }
        }
      }
      PopReleaseRwLock((signed __int64 *)(i + 32));
    }
  }
  return PopReleaseRwLock((signed __int64 *)&PopCoolingExtensionLock);
}
