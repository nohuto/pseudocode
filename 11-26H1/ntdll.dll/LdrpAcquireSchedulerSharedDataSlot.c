/*
 * XREFs of LdrpAcquireSchedulerSharedDataSlot
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 * Callees:
 *     NtSetInformationThread
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

void __fastcall LdrpAcquireSchedulerSharedDataSlot(struct _TEB *a1)
{
  __int64 v2; // rbx
  __int128 ThreadInformation; // [rsp+20h] [rbp-28h] BYREF
  void *v4; // [rsp+30h] [rbp-18h]

  LODWORD(v4) = 0;
  ThreadInformation = 0LL;
  RtlAcquireSRWLockShared(&LdrpSchedulerSharedDataListHeadLock);
  v2 = LdrpSchedulerSharedDataListHead;
  if ( (__int64 *)LdrpSchedulerSharedDataListHead == &LdrpSchedulerSharedDataListHead
    || !LdrpSchedulerSharedDataListHead
    || (NtCurrentPeb()->NtGlobalFlag2 & 0x10) != 0 )
  {
    RtlReleaseSRWLockShared(&LdrpSchedulerSharedDataListHeadLock);
  }
  else
  {
    RtlReleaseSRWLockShared(&LdrpSchedulerSharedDataListHeadLock);
    v4 = 0LL;
    ThreadInformation = 0LL;
    *((_QWORD *)&ThreadInformation + 1) = *(_QWORD *)(v2 + 16);
    if ( NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadSchedulerSharedDataSlot, &ThreadInformation, 0x18u) >= 0 )
    {
      a1->SchedulerSharedDataSlot = v4;
    }
  }
}
