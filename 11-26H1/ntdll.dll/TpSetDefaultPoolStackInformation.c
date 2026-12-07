/*
 * XREFs of TpSetDefaultPoolStackInformation
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlReleaseSRWLockExclusive
 *     TpPoolReferenceExistingGlobalPool
 *     TppPoolpDereferenceGlobalPool
 *     TpSetPoolStackInformation
 */

__int64 __fastcall TpSetDefaultPoolStackInformation(SIZE_T *a1)
{
  char v2; // si
  NTSTATUS v3; // edi
  PTP_POOL_STACK_INFORMATION Heap_0; // rax
  SIZE_T v5; // rcx
  _TP_POOL *v6; // rax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v2 = 0;
  v3 = 0;
  if ( !TppPoolpGlobalPoolStackSize
    || TppPoolpGlobalPoolStackSize->StackCommit < a1[1]
    || TppPoolpGlobalPoolStackSize->StackReserve < *a1 )
  {
    RtlAcquireSRWLockExclusive(&TppPoolpGlobalPoolLock);
    Heap_0 = TppPoolpGlobalPoolStackSize;
    if ( TppPoolpGlobalPoolStackSize
      || (Heap_0 = (PTP_POOL_STACK_INFORMATION)RtlAllocateHeap_0(
                                                 NtCurrentPeb()->ProcessHeap,
                                                 (TppHeapTag + 786432) | 8,
                                                 0x10uLL),
          (TppPoolpGlobalPoolStackSize = Heap_0) != 0LL) )
    {
      v5 = a1[1];
      if ( Heap_0->StackCommit < v5 )
      {
        Heap_0->StackCommit = v5;
        v2 = 1;
      }
      if ( Heap_0->StackReserve < *a1 )
      {
        Heap_0->StackReserve = *a1;
        v2 = 1;
      }
    }
    else
    {
      v3 = STATUS_NO_MEMORY;
    }
    RtlReleaseSRWLockExclusive(&TppPoolpGlobalPoolLock);
  }
  if ( v3 >= 0 && v2 )
  {
    v6 = (_TP_POOL *)TpPoolReferenceExistingGlobalPool();
    if ( v6 )
    {
      v3 = TpSetPoolStackInformation(v6, TppPoolpGlobalPoolStackSize);
      TppPoolpDereferenceGlobalPool((const void **)&TppPoolpGlobalPool, &TppPoolpGlobalPoolLock);
    }
  }
  return (unsigned int)v3;
}
