/*
 * XREFs of TppPoolpFree
 * Callers:
 *     RtlpTpWorkUnposted
 *     RtlQueueWorkItem
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TppWorkerThread
 *     TpReleasePool
 *     TpUnreserveTaskPost
 * Callees:
 *     NtClose
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 *     TppDestroyTimerSubQueue
 */

LOGICAL __fastcall TppPoolpFree(char *BaseAddress)
{
  void *v2; // rcx
  char **v3; // rax
  PVOID *v4; // r8

  v2 = (void *)*((_QWORD *)BaseAddress + 7);
  if ( v2 )
  {
    NtClose(v2);
    *((_QWORD *)BaseAddress + 7) = 0LL;
  }
  TppDestroyTimerSubQueue((__int64)(BaseAddress + 120));
  TppDestroyTimerSubQueue((__int64)(BaseAddress + 240));
  NtClose(*((HANDLE *)BaseAddress + 8));
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, *((PVOID *)BaseAddress + 2));
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, *((PVOID *)BaseAddress + 5));
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, *((PVOID *)BaseAddress + 6));
  RtlAcquireSRWLockExclusive(&TppPoolpListLock);
  v3 = (char **)*((_QWORD *)BaseAddress + 48);
  if ( v3[1] != BaseAddress + 384 || (v4 = (PVOID *)*((_QWORD *)BaseAddress + 49), *v4 != BaseAddress + 384) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  v3[1] = (char *)v4;
  RtlReleaseSRWLockExclusive(&TppPoolpListLock);
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, BaseAddress);
}
