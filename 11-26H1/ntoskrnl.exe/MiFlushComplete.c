/*
 * XREFs of MiFlushComplete
 * Callers:
 *     MiIssueAsynchronousFlush
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     MiFreeOverlappedFlushEntry
 *     MiRetardMdl
 *     MiUnlockFlushMdl
 */

signed __int32 __fastcall MiFlushComplete(__int64 a1, __int64 a2)
{
  struct _MDL *v2; // rdi
  signed __int32 result; // eax
  __int64 v6; // rcx

  v2 = *(struct _MDL **)(a1 + 72);
  if ( _bittest16(&v2->MdlFlags, 9u) )
  {
    MiRetardMdl((__int64)v2);
  }
  MiUnlockFlushMdl(v2, *(_QWORD *)(a1 + 32), (int *)a2);
  if ( *(int *)a2 < 0 )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  if ( v2 != (struct _MDL *)(a1 + 80) )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 72) = a1 + 80;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  result = KeSetEvent((PRKEVENT)(a1 + 48), 0, 0);
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 )
  {
    if ( *(int *)a2 < 0 )
    {
      *(_DWORD *)(v6 + 20) = *(_DWORD *)a2;
    }
    result = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF);
    if ( result == 1 )
    {
      return MiFreeOverlappedFlushEntry((__int64 **)v6);
    }
  }
  return result;
}
