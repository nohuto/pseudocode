/*
 * XREFs of RtlTryEnterCriticalSection
 * Callers:
 *     LdrpTryAcquireLoaderLock
 *     RtlpAllocateHeap
 *     RtlpFlushHeap
 *     RtlpFreeHeap
 *     RtlpLockHeapForClone
 *     RtlpReAllocateHeap
 *     RtlTryAcquirePebLock
 * Callees:
 *     NtSetInformationThread
 */

LOGICAL RtlTryEnterCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  struct _TEB *v1; // r10
  char *v2; // rdi
  char *SchedulerSharedDataSlot; // r9
  __int64 i; // rax
  signed __int8 v5; // cf
  void *UniqueThread; // rax
  LOGICAL v7; // ebx
  PRTL_CRITICAL_SECTION *v9; // r8
  __int128 ThreadInformation; // [rsp+20h] [rbp-18h] BYREF

  v1 = NtCurrentTeb();
  v2 = 0LL;
  SchedulerSharedDataSlot = (char *)v1->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v9 = (PRTL_CRITICAL_SECTION *)&SchedulerSharedDataSlot[8 * i];
      if ( !*v9 )
      {
        v2 = &SchedulerSharedDataSlot[8 * i];
        if ( v9 )
        {
          *v9 = CriticalSection;
        }
        break;
      }
    }
  }
  v5 = _interlockedbittestandreset(&CriticalSection->LockCount, 0);
  UniqueThread = v1->ClientId.UniqueThread;
  if ( v5 )
  {
    v7 = 1;
    CriticalSection->OwningThread = UniqueThread;
    CriticalSection->RecursionCount = 1;
  }
  else
  {
    v7 = 0;
    if ( CriticalSection->OwningThread == UniqueThread )
    {
      ++CriticalSection->RecursionCount;
      v7 = 1;
    }
    if ( v2 )
    {
      *v2 |= 2u;
      if ( v2[7] < 0 )
      {
        ThreadInformation = 0LL;
        *(_QWORD *)&ThreadInformation = (v2 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
        NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
      }
      *(_QWORD *)v2 = 0LL;
    }
  }
  return v7;
}
