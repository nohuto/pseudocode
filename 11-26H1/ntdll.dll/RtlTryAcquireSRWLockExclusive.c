/*
 * XREFs of RtlTryAcquireSRWLockExclusive
 * Callers:
 *     RtlpAcquireDescriptorPseudoGlobalLockEx
 *     RtlpFcUpdateLocalConfiguration
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHeapTrkDumpStacks
 *     RtlpHeapTrkFindStack
 *     RtlpHpHeapCompact
 *     RtlpHpVsContextAllocate
 *     RtlpWnfWalkUserSubscriptionList
 * Callees:
 *     NtSetInformationThread
 */

BOOLEAN RtlTryAcquireSRWLockExclusive(PRTL_SRWLOCK SRWLock)
{
  char *v1; // rbx
  char *SchedulerSharedDataSlot; // r9
  __int64 i; // rax
  PRTL_SRWLOCK *v5; // rdx
  __int128 ThreadInformation; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v5 = (PRTL_SRWLOCK *)&SchedulerSharedDataSlot[8 * i];
      if ( !*v5 )
      {
        v1 = &SchedulerSharedDataSlot[8 * i];
        if ( v5 )
        {
          *v5 = SRWLock;
        }
        break;
      }
    }
  }
  if ( !_interlockedbittestandset64((volatile signed __int32 *)SRWLock, 0LL) )
  {
    return 1;
  }
  if ( v1 )
  {
    *v1 |= 2u;
    if ( v1[7] < 0 )
    {
      ThreadInformation = 0LL;
      *(_QWORD *)&ThreadInformation = (v1 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
    }
    *(_QWORD *)v1 = 0LL;
  }
  return 0;
}
