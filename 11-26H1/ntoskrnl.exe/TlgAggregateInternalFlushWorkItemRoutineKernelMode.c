/*
 * XREFs of ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     EnableFlushTimer
 *     KeSetEvent
 *     LookUpTableFlushComplete
 *     LookUpTableFlushPartial
 */

void __fastcall TlgAggregateInternalFlushWorkItemRoutineKernelMode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  if ( *(_BYTE *)(a1 + 372) )
  {
    *(_BYTE *)(a1 + 372) = 0;
    LookUpTableFlushComplete(a1);
  }
  else
  {
    LookUpTableFlushPartial(a1, a2, a3, a4);
  }
  if ( *(_DWORD *)(a1 + 256) )
  {
    EnableFlushTimer(*(_EX_TIMER **)(a1 + 360), *(_DWORD *)(a1 + 368));
  }
  if ( _InterlockedCompareExchange16((volatile signed __int16 *)(*(_QWORD *)(a1 + 264) + 56LL), 0, 1) == 2 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 264) + 32LL), 0, 0);
  }
}
