/*
 * XREFs of TlgAggregateFlushTimerCallback
 * Callers:
 *     ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z
 * Callees:
 *     EnableFlushTimer
 *     LookUpTableFlushComplete
 *     LookUpTableFlushPartial
 */

void __fastcall TlgAggregateFlushTimerCallback(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 372) )
  {
    *(_BYTE *)(a1 + 372) = 0;
    LookUpTableFlushComplete(a1);
  }
  else
  {
    LookUpTableFlushPartial(a1);
  }
  if ( *(_DWORD *)(a1 + 256) )
  {
    EnableFlushTimer(*(_EX_TIMER **)(a1 + 360), *(_DWORD *)(a1 + 368));
  }
}
