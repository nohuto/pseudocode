/*
 * XREFs of RtlpHpTagContextUpdate
 * Callers:
 *     RtlpHpTagReAllocateHeap
 * Callees:
 *     RtlpAcquireSRWLockSharedContended
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpHpTagContextUpdate(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  char *v5; // r9
  __int64 v6; // rbx
  char *SchedulerSharedDataSlot; // r8
  __int64 i; // rax
  unsigned __int64 v9; // rax
  char *v10; // rdx

  v4 = a4 - a3;
  v5 = 0LL;
  v6 = *(_QWORD *)(qword_1801C9C18 + 8LL * a2 - 8);
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v10 = &SchedulerSharedDataSlot[8 * i];
      if ( !*(_QWORD *)v10 )
      {
        v5 = &SchedulerSharedDataSlot[8 * i];
        if ( v10 )
        {
          *(_QWORD *)v10 = &RtlpHpTagContext;
        }
        break;
      }
    }
  }
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpHpTagContext, 17LL, 0LL);
  if ( v9 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&RtlpHpTagContext, v5, v9);
  }
  _InterlockedAdd64((volatile signed __int64 *)(v6 + 32), v4);
  RtlReleaseSRWLockShared(&RtlpHpTagContext);
}
