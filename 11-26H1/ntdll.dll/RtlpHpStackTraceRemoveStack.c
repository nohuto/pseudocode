/*
 * XREFs of RtlpHpStackTraceRemoveStack
 * Callers:
 *     RtlpFreeNTHeapInternal
 *     RtlpHpFreeHeapSlow
 *     RtlpHpReAllocateHeapSlow
 *     RtlpHpTagReAllocateHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 * Callees:
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceHeapGetContext
 *     RtlReleaseSRWLockShared
 *     RtlStackDbStackRemove
 */

void __fastcall RtlpHpStackTraceRemoveStack(__int64 a1, __int64 a2)
{
  char *v2; // r9
  char *SchedulerSharedDataSlot; // r8
  __int64 i; // rax
  unsigned __int64 v7; // rax
  char *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v8 = &SchedulerSharedDataSlot[8 * i];
      if ( !*(_QWORD *)v8 )
      {
        v2 = &SchedulerSharedDataSlot[8 * i];
        if ( v8 )
        {
          *(_QWORD *)v8 = &RtlpHpStackTrackingContext;
        }
        break;
      }
    }
  }
  v7 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpHpStackTrackingContext, 17LL, 0LL);
  if ( v7 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&RtlpHpStackTrackingContext, v2, v7);
  }
  if ( (dword_1801C48C8 & 1) != 0
    && (dword_1801C48C8 & 2) != 0
    && RtlpHpStackTraceHeapGetContext(a1, 0, (PVOID *)&v10) >= 0 )
  {
    v9 = RtlpHpStackTraceAllocRemove(v10, a2);
    if ( v9 )
    {
      RtlStackDbStackRemove((__int64)&qword_1801C48D0, v9);
    }
  }
  RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
}
