/*
 * XREFs of KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callers:
 *     KiQueueReadyThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiIsThreadExemptFromForcePark
 *     KiScheduleSoftParkElectionIfNecessary
 */

void __fastcall KiUpdateLocalReadyQueueStatisticsOnInsertion(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 v5; // rax
  __int64 v6; // rsi
  unsigned int v7; // ecx
  __int64 v8; // rax
  _WORD *v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx

  v2 = *(_DWORD *)(a1 + 34548);
  *(_DWORD *)(a1 + 34548) = v2 + 1;
  if ( !v2 && !*(_QWORD *)(a1 + 33968) )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 192) + 384LL), *(_QWORD *)(a1 + 200));
  }
  v5 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v5;
  *(_QWORD *)(a1 + 34552) += v5;
  v6 = *(_QWORD *)(a1 + 36616);
  v7 = *(_DWORD *)(a2 + 84);
  *(_BYTE *)(a2 + 1828) = *(_BYTE *)(a2 + 516);
  LODWORD(v5) = KiDynamicHeteroCpuPolicyExpectedCycles;
  *(_DWORD *)(a2 + 1788) = v7;
  *(_BYTE *)(a2 + 1830) = *(_DWORD *)((-(__int64)(v7 < *(_DWORD *)(a2 + 80)) & 0xFFFFFFFFFFFFFFFCuLL) + a2 + 84) >= (unsigned int)v5;
  *(_BYTE *)(a2 + 1829) = *(_BYTE *)(a2 + 517);
  v8 = *(unsigned __int16 *)(v6 + 710);
  *(_OWORD *)(a2 + 1800) = 0LL;
  v9 = *(_WORD **)(a2 + 576);
  *(_WORD *)(a2 + 1808) = v8;
  if ( (unsigned __int16)v8 >= *v9 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)&v9[4 * v8 + 4];
  }
  *(_QWORD *)(a2 + 1800) = v10;
  if ( *(_DWORD *)(a2 + 1788) > (unsigned int)KeSoftParkedQueueThreshold )
  {
    *(_DWORD *)(a2 + 1788) = KeSoftParkedQueueThreshold;
  }
  v11 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 768), 0LL) )
  {
    do
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v6 + 768) );
  }
  *(_QWORD *)(a2 + 1792) = *(_QWORD *)(v6 + 776);
  ++*(_DWORD *)(v6 + 784);
  *(_QWORD *)(v6 + 792) += *(unsigned int *)(a2 + 1788);
  *(_QWORD *)(v6 + 1760) |= *(_QWORD *)(a2 + 1800);
  v12 = *(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828);
  v13 = *(unsigned __int8 *)(a2 + 1829) + 8 * v12;
  *(_QWORD *)(v6 + 8 * v13 + 864) += *(unsigned int *)(a2 + 1788);
  KiScheduleSoftParkElectionIfNecessary(v6, v12);
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 768), 0LL);
  if ( KiForceParkingConfiguration && (*(_BYTE *)(a1 + 35) & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
  {
    KiArmForceParkDutyCyclingForLocalReadyQueue((_QWORD *)a1);
  }
}
