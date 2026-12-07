/*
 * XREFs of SepExpandSingletonArrays
 * Callers:
 *     SepAddLuidToIndexEntry
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     memmove
 *     memset_0
 */

__int64 SepExpandSingletonArrays()
{
  PVOID Pool2; // rax
  void *v1; // rbx
  KIRQL v3; // si
  _QWORD *v4; // rax
  _QWORD *v5; // r14
  PEX_SPIN_LOCK v6; // rdi
  void *v7; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x600uLL, 'tDeS');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memset_0(Pool2, 0, 0x600uLL);
  v3 = ExAcquireSpinLockExclusive(SepSingletonGlobal);
  v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(SepSingletonGlobal[1] + 1), 'tDeS');
  v5 = v4;
  if ( !v4 )
  {
    ExReleaseSpinLockExclusive(SepSingletonGlobal, v3);
    ExFreePoolWithTag(v1, 'tDeS');
    return 3221225495LL;
  }
  v6 = SepSingletonGlobal;
  memmove(v4, *((const void **)SepSingletonGlobal + 1), 8LL * (unsigned int)SepSingletonGlobal[1]);
  v5[v6[1]] = v1;
  v7 = (void *)*((_QWORD *)v6 + 1);
  ++v6[1];
  *((_QWORD *)v6 + 1) = v5;
  ExReleaseSpinLockExclusive(v6, v3);
  ExFreePoolWithTag(v7, 'tDeS');
  return 0LL;
}
