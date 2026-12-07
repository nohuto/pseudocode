/*
 * XREFs of PopThermalSxEntry
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopCoolingSxTransition
 *     PopReleaseRwLock
 *     PopThermalStandbyEndTracking
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopTracePowerLimitHistogram
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 *     PopUpdatePowerLimitTimeTracking
 */

unsigned __int64 PopThermalSxEntry()
{
  unsigned __int64 result; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  PVOID *i; // rbx
  __int64 v4; // rdx
  __int64 j; // rdi
  __int64 k; // rbx
  unsigned int m; // esi

  result = (unsigned int)_InterlockedExchange(&PopThermalStateTransitionInProgress, 1);
  if ( !(_DWORD)result )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemThermalInfo);
    PopThermalStandbyEndTracking(4LL, v1, v2);
    PopReleaseRwLock((signed __int64 *)&PopSystemThermalInfo);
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
        LOBYTE(v4) = *((_BYTE *)i + 69);
        PopThermalUpdateActiveTimeTracking((__int64)(i + 63), v4);
        PopTraceThermalZoneActiveActivity((__int64)i);
      }
      *((_BYTE *)i + 504) = 1;
      PopReleaseRwLock((signed __int64 *)i + 54);
    }
    PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
    PopCoolingSxTransition(1);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerLimitExtensionLock);
    for ( j = PopPowerLimitExtensionList; (__int64 *)j != &PopPowerLimitExtensionList; j = *(_QWORD *)j )
    {
      if ( *(_BYTE *)(j + 48) )
      {
        PopAcquireRwLockExclusive((struct _KTHREAD *)(j + 32));
        for ( k = *(_QWORD *)(j + 16); k != j + 16; k = *(_QWORD *)k )
        {
          if ( *(_BYTE *)(k + 16) )
          {
            for ( m = 0; m < *(_DWORD *)(k + 32); ++m )
            {
              PopUpdatePowerLimitTimeTracking(k, m);
            }
            PopTracePowerLimitHistogram(k);
            *(_BYTE *)(k + 48) = 0;
          }
        }
        PopReleaseRwLock((signed __int64 *)(j + 32));
      }
    }
    PopReleaseRwLock((signed __int64 *)&PopPowerLimitExtensionLock);
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopThermalStateTransitionContext);
    byte_140F10E10 = 0;
    return (unsigned __int64)PopReleaseRwLock((signed __int64 *)&PopThermalStateTransitionContext);
  }
  return result;
}
