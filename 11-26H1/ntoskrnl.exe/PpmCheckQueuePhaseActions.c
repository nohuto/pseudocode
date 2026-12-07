/*
 * XREFs of PpmCheckQueuePhaseActions
 * Callers:
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmParkReportParkedCores
 *     PpmParkReportUnparkedCores
 *     PpmParkUnblockIdle
 *     PpmPerfApplyProcessorStates
 * Callees:
 *     KeGetPrcb
 *     KiInsertQueueDpc
 *     PpmCheckBeginNewAccountingPeriod
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall PpmCheckQueuePhaseActions(__int64 a1, char a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rsi
  unsigned __int16 v7; // bx
  int v8; // ebp
  unsigned __int64 v9; // rdx
  __int64 Prcb; // rdx
  signed __int32 v11; // eax
  signed __int32 v12; // ett

  result = RtlCountSetBitsAffinityEx((unsigned __int16 *)a1);
  v5 = result;
  if ( (_DWORD)result )
  {
    PpmCheckBeginNewAccountingPeriod(PpmCheckCurrentActionAccountingBucket);
    _InterlockedAdd(&PpmCheckActionCount, v5);
    v6 = *(_QWORD *)(a1 + 8);
    v7 = 0;
    v8 = 1 << a2;
    while ( 1 )
    {
      while ( v6 )
      {
        _BitScanForward64(&v9, v6);
        v6 &= ~(1LL << v9);
        Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * v7 + (unsigned int)(unsigned __int8)v9));
        _m_prefetchw((const void *)(Prcb + 35368));
        v11 = *(_DWORD *)(Prcb + 35368);
        do
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange((volatile signed __int32 *)(Prcb + 35368), v8 | v11, v11);
        }
        while ( v12 != v11 );
        if ( !v11 )
        {
          KiInsertQueueDpc(Prcb + 35304, 0LL, 0LL, 0LL, 0);
        }
      }
      result = ++v7;
      if ( v7 >= *(_WORD *)a1 )
      {
        break;
      }
      v6 = *(_QWORD *)(a1 + 8LL * v7 + 8);
    }
  }
  return result;
}
