/*
 * XREFs of LdrpAllocateSchedulerSharedData
 * Callers:
 *     LdrpInitializeProcess
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 * Callees:
 *     NtClose
 *     NtSetInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlReleaseSRWLockExclusive
 */

__int64 LdrpAllocateSchedulerSharedData()
{
  NTSTATUS v0; // ebx
  _QWORD *Heap_0; // rbx
  __int64 v2; // rax
  HANDLE ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  ProcessInformation = 0LL;
  if ( LdrpIsSecureProcess )
  {
    return (unsigned int)-1073741637;
  }
  v0 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessSchedulerSharedData, &ProcessInformation, 8u);
  if ( v0 >= 0 )
  {
    Heap_0 = RtlAllocateHeap_0(LdrpHeap, (NtdllBaseTag + 0x40000) | 8, 0x18uLL);
    if ( Heap_0 )
    {
      Heap_0[2] = ProcessInformation;
      RtlAcquireSRWLockExclusive(&LdrpSchedulerSharedDataListHeadLock);
      v2 = LdrpSchedulerSharedDataListHead;
      if ( *(__int64 **)(LdrpSchedulerSharedDataListHead + 8) != &LdrpSchedulerSharedDataListHead )
      {
        __fastfail(3u);
      }
      Heap_0[1] = &LdrpSchedulerSharedDataListHead;
      *Heap_0 = v2;
      *(_QWORD *)(v2 + 8) = Heap_0;
      LdrpSchedulerSharedDataListHead = (__int64)Heap_0;
      RtlReleaseSRWLockExclusive(&LdrpSchedulerSharedDataListHeadLock);
      return 0;
    }
    v0 = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( ProcessInformation )
  {
    NtClose(ProcessInformation);
  }
  return (unsigned int)v0;
}
