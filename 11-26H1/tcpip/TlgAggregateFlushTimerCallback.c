/*
 * XREFs of TlgAggregateFlushTimerCallback @ 0x140265744
 * Callers:
 *     ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z @ 0x1402656F0 (-TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z.c)
 * Callees:
 *     EnableFlushTimer @ 0x14012AB64 (EnableFlushTimer.c)
 *     LookUpTableFlushPartial @ 0x140265794 (LookUpTableFlushPartial.c)
 *     LookUpTableFlushComplete @ 0x14026587C (LookUpTableFlushComplete.c)
 */

__int64 __fastcall TlgAggregateFlushTimerCallback(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 372) )
  {
    *(_BYTE *)(a1 + 372) = 0;
    result = LookUpTableFlushComplete();
  }
  else
  {
    result = LookUpTableFlushPartial();
  }
  if ( *(_DWORD *)(a1 + 256) )
    return EnableFlushTimer(*(_QWORD *)(a1 + 360), *(_DWORD *)(a1 + 368));
  return result;
}
