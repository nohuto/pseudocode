/*
 * XREFs of RtlAbPostRelease
 * Callers:
 *     RtlDeleteCriticalSection
 *     RtlpQueueWaitBlockToSRWLock
 *     RtlTryAcquireSRWLockShared
 *     RtlTryConvertSRWLockSharedToExclusiveOrRelease
 * Callees:
 *     NtSetInformationThread
 */

int __fastcall RtlAbPostRelease(__int64 a1, _BYTE *a2)
{
  _BYTE *v2; // rbx
  struct _TEB *v3; // rax
  _QWORD *SchedulerSharedDataSlot; // r9
  __int64 v5; // r8
  __int64 i; // rcx
  __int128 ThreadInformation; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  if ( a2 )
  {
    goto LABEL_9;
  }
  v3 = NtCurrentTeb();
  SchedulerSharedDataSlot = v3->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    v5 = a1 & 0x7FFFFFFFFFFFFFFCLL;
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v3 = (struct _TEB *)(SchedulerSharedDataSlot[i] & 0x7FFFFFFFFFFFFFFCLL);
      if ( v3 == (struct _TEB *)v5 )
      {
        v2 = &SchedulerSharedDataSlot[i];
        break;
      }
    }
  }
  if ( v2 )
  {
LABEL_9:
    *v2 |= 2u;
    if ( (char)v2[7] < 0 )
    {
      ThreadInformation = 0LL;
      *(_QWORD *)&ThreadInformation = (v2 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
      LODWORD(v3) = NtSetInformationThread(
                      (HANDLE)0xFFFFFFFFFFFFFFFELL,
                      ThreadUpdateLockOwnership,
                      &ThreadInformation,
                      0x10u);
    }
    *(_QWORD *)v2 = 0LL;
  }
  return (int)v3;
}
