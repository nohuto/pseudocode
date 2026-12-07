/*
 * XREFs of MiCheckPurgeAndUpMapCount
 * Callers:
 *     AlpcpCreateView
 *     KsepSdbMapToMemory
 *     MiCreateUserPhysicalView
 *     MiMapImageInSystemSpace
 *     MiMapViewInSystemSpace
 *     MiMapViewOfImageSection
 *     MiPrepareDataViewSubsections
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MmLoadSystemImageEx
 *     NtGetNlsSectionPtr
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeWaitForGate
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall MiCheckPurgeAndUpMapCount(__int64 a1)
{
  int *v2; // rdi
  KIRQL CurrentIrql; // bl
  unsigned int v4; // ebp
  int i; // edx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v2 = (int *)(a1 + 72);
  v8 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v4 = 0;
    if ( _interlockedbittestandset(v2, 0x1Fu) )
    {
      v4 = ExpWaitForSpinLockExclusiveAndAcquire(v2, CurrentIrql);
    }
    for ( i = *v2; (*v2 & 0xBFFFFFFF) != 0x80000000; i = *v2 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(v2, 0x40000000u);
      }
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v2, CurrentIrql);
  }
  for ( ; (*(_DWORD *)(a1 + 56) & 4) != 0; CurrentIrql = ExAcquireSpinLockExclusive(v2) )
  {
    DWORD2(v6) = 2;
    *((_QWORD *)&v8 + 1) = &v8;
    *(_QWORD *)&v8 = &v8;
    *(_QWORD *)&v6 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = &v6;
    WORD4(v7) = 263;
    BYTE10(v7) = 6;
    HIDWORD(v7) = 0;
    if ( CurrentIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v2);
    }
    else
    {
      ExReleaseSpinLockExclusive(v2, CurrentIrql);
    }
    KeWaitForGate((char *)&v7 + 8, 18LL);
  }
  *(__m128i *)(a1 + 40) = _mm_add_epi64(
                            _mm_load_si128((const __m128i *)&_xmm),
                            _mm_loadu_si128((const __m128i *)(a1 + 40)));
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, CurrentIrql);
  }
}
