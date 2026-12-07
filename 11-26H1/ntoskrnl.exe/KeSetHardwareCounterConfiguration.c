/*
 * XREFs of KeSetHardwareCounterConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall KeSetHardwareCounterConfiguration(PHARDWARE_COUNTER CounterArray, ULONG Count)
{
  __int64 i; // r8

  if ( Count > 0x10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Count && KiHwCountersCount )
  {
    return STATUS_WMI_ALREADY_ENABLED;
  }
  for ( i = 0LL; (unsigned int)i < Count; i = (unsigned int)(i + 1) )
  {
    KiHwCounters[i] = CounterArray[(unsigned int)i].Index;
  }
  KiHwCountersCount = Count;
  return 0;
}
