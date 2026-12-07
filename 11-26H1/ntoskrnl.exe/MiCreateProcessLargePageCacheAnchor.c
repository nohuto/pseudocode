/*
 * XREFs of MiCreateProcessLargePageCacheAnchor
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

_QWORD *__fastcall MiCreateProcessLargePageCacheAnchor(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx
  volatile _KAFFINITY_EX *ActiveProcessors; // rsi
  KIRQL v5; // r15
  void *v6; // rdi
  _QWORD *v7; // rax
  LONG *v8; // rcx

  result = ExAllocatePoolMm(
             64LL,
             (192LL * (unsigned __int16)KeNumberNodes) | 0x20,
             1884055885LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v3 = result;
  if ( result )
  {
    ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
    result[2] = (char *)ActiveProcessors + 896;
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16832));
    if ( ActiveProcessors[4].StaticBitmap[14] )
    {
      v6 = v3;
      v3 = (_QWORD *)ActiveProcessors[4].StaticBitmap[14];
    }
    else
    {
      v6 = 0LL;
      ActiveProcessors[4].StaticBitmap[14] = (unsigned __int64)v3;
    }
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&ActiveProcessors[4].StaticBitmap[15]);
    v7 = *(_QWORD **)(a1 + 16848);
    if ( *v7 != a1 + 16840 )
    {
      __fastfail(3u);
    }
    *v3 = a1 + 16840;
    v3[1] = v7;
    *v7 = v3;
    *(_QWORD *)(a1 + 16848) = v3;
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&ActiveProcessors[4].StaticBitmap[15]);
    v8 = (LONG *)(a1 + 16832);
    if ( v5 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockExclusive(v8, v5);
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    return v3;
  }
  return result;
}
