/*
 * XREFs of KiSoftParkElectionDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiFlushSoftwareInterruptBatch
 *     KiPerformSoftParkElection
 *     KiProcessDeferredReadyList
 *     KiShouldSoftParkElectionBePerformed
 *     KiSoftParkElectionUnparkProcessor
 *     memset_0
 */

void __fastcall KiSoftParkElectionDpcRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 v6; // r14
  unsigned int v7; // edi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  struct _SINGLE_LIST_ENTRY v10[9]; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 705);
  v3 = *(unsigned __int16 *)(a2 + 710);
  v10[0].Next = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = *(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * v3 + v2)] + 192);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + 120));
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 768), 0LL) )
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
    while ( *(_QWORD *)(a2 + 768) );
  }
  *(_BYTE *)(a2 + 788) = 0;
  if ( KiShouldSoftParkElectionBePerformed(a2)
    && (v8 = KiPerformSoftParkElection(v6, a2),
        ++*(_QWORD *)(a2 + 776),
        *(_DWORD *)(a2 + 784) = 0,
        *(_QWORD *)(a2 + 792) = 0LL,
        *(_QWORD *)(a2 + 1760) = 0LL,
        memset_0((void *)(a2 + 864), 0, 0x380uLL),
        v8) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 768), 0LL);
    v10[0].Next = 0LL;
    do
    {
      _BitScanForward64(&v9, v8);
      v8 &= ~(1LL << v9);
      KiSoftParkElectionUnparkProcessor(
        CurrentPrcb,
        KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int16 *)(v6 + 136) + (int)v9)],
        v6,
        v10);
    }
    while ( v8 );
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 120));
    KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
    KiProcessDeferredReadyList(CurrentPrcb, v10, 2u);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 768), 0LL);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 120));
  }
}
