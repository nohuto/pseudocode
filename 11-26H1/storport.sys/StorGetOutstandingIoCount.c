/*
 * XREFs of StorGetOutstandingIoCount
 * Callers:
 *     RaidAdapterReclaimIoResourceTimerDpcRoutine
 *     RaidAdapterResetBus
 *     RaidAdapterResetBusNoLock
 *     StorRemoveIoGatewayItem
 *     StorSetAllIoGatewayBusy
 * Callees:
 *     <none>
 */

__int64 __fastcall StorGetOutstandingIoCount(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int i; // r10d

  v1 = 0;
  for ( i = 0; i < *(_DWORD *)(a1 + 1032); ++i )
  {
    v1 += _InterlockedCompareExchange((volatile signed __int32 *)(320LL * i + *(_QWORD *)(a1 + 1024) + 192), 0, 0);
  }
  return v1;
}
