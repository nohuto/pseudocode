/*
 * XREFs of PopDripsWatchdogStopWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     Feature_Servicing_PopDripsWatchdogTimerCallback__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopDripsWatchdogStopTimer
 */

void PopDripsWatchdogStopWatchdog()
{
  PiDmObjectManagerAcquireExclusiveLock(&PopDripsWatchdogContext);
  if ( (dword_140F0CB88 & 4) != 0 )
  {
    if ( (unsigned int)Feature_Servicing_PopDripsWatchdogTimerCallback__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (dword_140F0CC44 & 1) != 0 )
      {
        PopDripsWatchdogStopTimer((__int64)&unk_140F0CB90);
      }
      if ( (dword_140F0CD54 & 1) != 0 )
      {
        PopDripsWatchdogStopTimer((__int64)&unk_140F0CCA0);
      }
    }
    dword_140F0CB88 &= ~4u;
  }
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  KeLeaveCriticalRegion();
}
