/*
 * XREFs of PoSetThermalActiveCooling
 * Callers:
 *     <none>
 * Callees:
 *     PoGetThermalRequestSupport
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceThermalRequestActiveUpdate
 *     PopPropogateCoolingChange
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 */

NTSTATUS PoSetThermalActiveCooling(PVOID ThermalRequest, BOOLEAN Engaged)
{
  NTSTATUS v4; // ebx
  __int64 v5; // rbp
  char v6; // si
  __int64 v7; // rdx
  char v8; // al

  if ( !PoGetThermalRequestSupport(ThermalRequest, PoThermalRequestActive) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v5 = *((_QWORD *)ThermalRequest + 4);
  v6 = Engaged != 0;
  PopAcquireRwLockExclusive((struct _KTHREAD *)(v5 + 32));
  if ( *((_BYTE *)ThermalRequest + 18) )
  {
    v8 = *((_BYTE *)ThermalRequest + 17);
    if ( v8 != v6 )
    {
      LOBYTE(v7) = v8 == 0;
      PopThermalUpdateActiveTimeTracking((__int64)ThermalRequest + 40, v7);
      *((_BYTE *)ThermalRequest + 17) = v6;
      PopDiagTraceThermalRequestActiveUpdate((__int64)ThermalRequest);
      PopPropogateCoolingChange(v5, 0);
    }
    v4 = 0;
  }
  else
  {
    v4 = STATUS_TOO_LATE;
  }
  PopReleaseRwLock((signed __int64 *)(v5 + 32));
  return v4;
}
