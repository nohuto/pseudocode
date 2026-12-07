/*
 * XREFs of PopThermalTraceRundownEvents
 * Callers:
 *     PopDiagTraceControlCallback
 * Callees:
 *     PfLockSharedAcquire
 *     PopDiagTraceThermalZoneRundown
 *     PopReleaseRwLock
 */

_QWORD *PopThermalTraceRundownEvents()
{
  PVOID *i; // rbx
  char v1; // al

  PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
  for ( i = (PVOID *)PopThermal; i != &PopThermal; i = (PVOID *)*i )
  {
    v1 = *((_BYTE *)i + 65);
    if ( (v1 & 2) != 0 )
    {
      PopDiagTraceThermalZoneRundown(
        i[6],
        (unsigned __int16 *)i + 520,
        (v1 & 4) != 0,
        *((unsigned __int8 *)i + 69),
        v1 & 1,
        *((_DWORD *)i + 20),
        *((_BYTE *)i + 72),
        *((_BYTE *)i + 73));
    }
  }
  return PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
}
