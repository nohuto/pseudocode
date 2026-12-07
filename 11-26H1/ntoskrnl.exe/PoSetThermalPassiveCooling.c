/*
 * XREFs of PoSetThermalPassiveCooling
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceThermalRequestPassiveUpdate
 *     PopPropogateCoolingChange
 *     PopReleaseRwLock
 *     PopThermalUpdatePassiveTimeTracking
 */

NTSTATUS PoSetThermalPassiveCooling(PVOID ThermalRequest, UCHAR Throttle)
{
  __int64 v2; // rsi
  NTSTATUS v5; // ebx
  unsigned __int8 v7; // dl

  v2 = *((_QWORD *)ThermalRequest + 4);
  if ( !*(_QWORD *)(v2 + 152) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( Throttle > 0x64u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)(v2 + 32));
  if ( *((_BYTE *)ThermalRequest + 18) )
  {
    v7 = *((_BYTE *)ThermalRequest + 16);
    if ( v7 != Throttle )
    {
      PopThermalUpdatePassiveTimeTracking((__int64)ThermalRequest + 40, v7);
      *((_BYTE *)ThermalRequest + 16) = Throttle;
      PopDiagTraceThermalRequestPassiveUpdate((__int64)ThermalRequest);
      PopPropogateCoolingChange(v2, 0);
    }
    v5 = 0;
  }
  else
  {
    v5 = STATUS_TOO_LATE;
  }
  PopReleaseRwLock((signed __int64 *)(v2 + 32));
  return v5;
}
