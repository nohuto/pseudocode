/*
 * XREFs of PerfpRegisterEventProvider @ 0x1800625A8
 * Callers:
 *     PerfStopProvider @ 0x180061930 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x180061B00 (PerfStartProviderEx.c)
 *     PerfCreateInstance @ 0x180061CC0 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x180061F50 (PerfSetCounterSetInfo.c)
 *     PerfDeleteInstance @ 0x180070B20 (PerfDeleteInstance.c)
 *     PerfSetCounterRefValue @ 0x180070E30 (PerfSetCounterRefValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180072D10 (PerfIncrementULongLongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800749C0 (PerfSetULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x180075690 (PerfSetULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800B8BC0 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800B8C90 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800B8D60 (PerfIncrementULongCounterValue.c)
 *     PerfQueryInstance @ 0x1800B8E30 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventRegister @ 0x180062680 (McGenEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1801B87E0);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister() )
        Microsoft_Windows_Diagnosis_PCWHandle = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_1801B87E0);
  }
}
