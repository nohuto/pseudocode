/*
 * XREFs of MiSafeLockPageAtDpc
 * Callers:
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCoalesceFreeLargePages
 *     MiDereferenceHugeContext
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiGetUltraHugeAlreadyActive
 *     MiInitializeNewUltraHugeContext
 *     MiJoinHugeContext
 *     MiLegitimatePageForDriversToMap
 *     MiPfnsWorthTrying
 *     MiProcessLargeCoalesceBitmapCandidates
 *     MiWalkFreeZeroListHead
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiIsDecayPfn
 */

char __fastcall MiSafeLockPageAtDpc(ULONG_PTR a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx

  if ( a1 > qword_140E2DB60 && !MiIsDecayPfn(a1) )
  {
    return 17;
  }
  v1 = 48 * a1 - 0x220000000000LL;
  if ( (*(_QWORD *)(v1 + 40) & 0x40000000000000LL) == 0 )
  {
    return 17;
  }
  v2 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v1 + 24) < 0 );
  }
  return 2;
}
