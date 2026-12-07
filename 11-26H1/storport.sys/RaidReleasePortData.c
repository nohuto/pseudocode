/*
 * XREFs of RaidReleasePortData
 * Callers:
 *     RaDeleteDriver
 *     RaUnitGetInstances
 *     RaUnitSendInstanceCounters
 *     RemoveNvmeIceInterfaceFromList
 *     StorEtwEnableCallback
 *     StorEtwResetCounters
 *     StorpLogStatistics
 * Callees:
 *     <none>
 */

void __fastcall RaidReleasePortData(void *a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
  {
    RaidpPortData = 0LL;
    ExFreePoolWithTag(a1, 'DPaR');
  }
}
