/*
 * XREFs of RtlpStackDbEntryCleanup
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpStackTraceAddStack
 *     RtlpStackDbEntryCreate
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpStackDbSegmentRemoveRef
 */

__int64 __fastcall RtlpStackDbEntryCleanup(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  _QWORD *v6; // rdx

  v2 = 0LL;
  v4 = ((unsigned int)*(unsigned __int8 *)(a2 + 23) + 7) >> 3;
  if ( v4 )
  {
    do
    {
      v6 = *(_QWORD **)(a2 + 8 * v2 + 24);
      if ( !v6 )
      {
        break;
      }
      RtlpStackDbSegmentRemoveRef(a1, v6);
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < v4 );
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 56))(a2, *(_QWORD *)(a1 + 64));
}
