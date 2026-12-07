/*
 * XREFs of RtlpHeapTrkDereferenceStack
 * Callers:
 *     RtlpHeapTrkInterceptor
 *     RtlpHeapTrkTrackRemoveHeap
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHeapTrkDereferenceStack(PVOID **BaseAddress)
{
  __int64 v2; // rdi
  PVOID *v4; // rax
  PVOID *v5; // rcx

  v2 = *((_WORD *)BaseAddress + 9) & 0xF;
  RtlAcquireSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C4810 + 8LL * (unsigned int)v2));
  if ( (*((_DWORD *)BaseAddress + 5))-- == 1 )
  {
    v4 = *BaseAddress;
    if ( (*BaseAddress)[1] != BaseAddress || (v5 = BaseAddress[1], *v5 != BaseAddress) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    v4[1] = v5;
    _InterlockedDecrement(&dword_1801C420C);
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C4810 + 8 * v2));
    RtlFreeHeap_0(HeapHandle, 0, BaseAddress);
  }
  else
  {
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801C4810 + 8 * v2));
  }
}
