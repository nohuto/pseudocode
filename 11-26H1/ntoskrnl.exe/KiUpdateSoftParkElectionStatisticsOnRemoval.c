/*
 * XREFs of KiUpdateSoftParkElectionStatisticsOnRemoval
 * Callers:
 *     KiParkCurrentProcessor
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiUpdateSoftParkElectionStatisticsOnRemoval(_KSHARED_READY_QUEUE *a1, __int64 a2, char a3)
{
  __int64 result; // rax
  char v6; // r9
  unsigned int v7; // esi
  __int64 v8; // rcx

  result = a1->SoftParkElectionGeneration;
  if ( *(_QWORD *)(a2 + 1792) == result )
  {
    v6 = 0;
    if ( !a3 )
    {
      v7 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->SoftParkElectionLock, 0LL) )
      {
        do
        {
          if ( (++v7 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v7);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( a1->SoftParkElectionLock );
      }
      result = a1->SoftParkElectionGeneration;
      v6 = 1;
      if ( *(_QWORD *)(a2 + 1792) != result )
      {
        goto LABEL_13;
      }
    }
    --a1->SoftParkElectionThreadCount;
    a1->SoftParkElectionRunTime -= *(unsigned int *)(a2 + 1788);
    if ( !a1->SoftParkElectionThreadCount )
    {
      a1->SoftParkElectionAffinityStats.AffinitySummary = 0LL;
    }
    v8 = *(unsigned __int8 *)(a2 + 1829) + 8 * (*(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828));
    result = *(unsigned int *)(a2 + 1788);
    a1->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v8] -= result;
    if ( v6 )
    {
LABEL_13:
      _InterlockedAnd64((volatile signed __int64 *)&a1->SoftParkElectionLock, 0LL);
    }
  }
  return result;
}
