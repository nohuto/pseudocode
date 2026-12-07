/*
 * XREFs of PopThermalTelemetryWorker
 * Callers:
 *     <none>
 * Callees:
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopCoolingTelemetryWorker
 *     PopPowerLimitTelemetryWorker
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 */

__int64 PopThermalTelemetryWorker()
{
  PVOID *i; // rbx
  __int64 v1; // rdx

  PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
  for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)(i + 54));
    if ( *((_BYTE *)i + 145) )
    {
      PopThermalUpdatePassiveTimeTracking((__int64)(i + 63), *((_BYTE *)i + 80));
      PopTraceThermalZonePassiveHistogram((__int64)i);
    }
    if ( *((_BYTE *)i + 505) )
    {
      LOBYTE(v1) = *((_BYTE *)i + 69);
      PopThermalUpdateActiveTimeTracking((__int64)(i + 63), v1);
      PopTraceThermalZoneActiveActivity((__int64)i);
    }
    PopReleaseRwLock((signed __int64 *)i + 54);
  }
  PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
  PopCoolingTelemetryWorker();
  PopPowerLimitTelemetryWorker();
  return (unsigned int)_InterlockedExchange(&dword_140F10F08, 0);
}
