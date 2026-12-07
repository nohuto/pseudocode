/*
 * XREFs of EtwpUpdateLastBranchTracingHalState
 * Callers:
 *     EtwpUpdateLastBranchTracingConfiguration
 *     EtwpUpdateLastBranchTracingEvents
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpReferenceLastBranchLookasideList
 */

__int64 __fastcall EtwpUpdateLastBranchTracingHalState(__int64 a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 1072) + 4LL) == -1 || !*(_DWORD *)(*(_QWORD *)(a1 + 1072) + 8LL) )
  {
    v5 = **(unsigned int **)(a1 + 1072);
    if ( (_DWORD)v5 )
    {
      v1 = guard_dispatch_icall_no_overrides(v5);
      **(_DWORD **)(a1 + 1072) = 0;
      _InterlockedDecrement((volatile signed __int32 *)&qword_140E28B40);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 816), 0xFFFF7FFF);
    }
  }
  else
  {
    v3 = *(_DWORD **)(a1 + 1072);
    if ( !*v3 )
    {
      result = guard_dispatch_icall_no_overrides((unsigned int)v3[1], v3);
      v1 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
      EtwpReferenceLastBranchLookasideList();
      _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x8000u);
    }
  }
  return v1;
}
