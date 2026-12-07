/*
 * XREFs of RtlRegisterSecureMemoryCacheCallback
 * Callers:
 *     <none>
 * Callees:
 *     NtQuerySystemInformation
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlRegisterSecureMemoryCacheCallback(PRTL_SECURE_MEMORY_CACHE_CALLBACK Callback)
{
  NTSTATUS result; // eax
  _DWORD *Heap_0; // rax
  _DWORD *v4; // rbx
  _QWORD *v5; // rax

  result = NtQuerySystemInformation(SystemRangeStartInformation, &RtlSecureMemorySystemRangeStart, 8u, 0LL);
  if ( result >= 0 )
  {
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
    v4 = Heap_0;
    if ( Heap_0 )
    {
      Heap_0[4] = 1;
      *((_QWORD *)Heap_0 + 3) = Callback;
      RtlAcquireSRWLockExclusive(&RtlpSecMemLock);
      v5 = off_1801C2530;
      if ( *off_1801C2530 != (_UNKNOWN *)&RtlpSecMemListHead )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v4 = &RtlpSecMemListHead;
      *((_QWORD *)v4 + 1) = v5;
      *v5 = v4;
      off_1801C2530 = (_UNKNOWN **)v4;
      RtlReleaseSRWLockExclusive(&RtlpSecMemLock);
      return 0;
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}
