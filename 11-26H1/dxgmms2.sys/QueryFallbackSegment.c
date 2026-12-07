/*
 * XREFs of QueryFallbackSegment
 * Callers:
 *     AcquireGPUResourcesFromPreferredSegmentSet
 *     AcquireGPUResourcesFromSegmentSet
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryFallbackSegment(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v7; // rax

  v4 = *(unsigned __int16 *)(a1 + 158);
  v5 = *(unsigned __int16 *)(a1 + 156);
  if ( *a3 == (_WORD)v4 )
  {
    *a3 = v5;
    return *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * v5);
  }
  else if ( *a3 == (_WORD)v5 && (*(_DWORD *)(a2 + 28) & 0x1000) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 1768);
    *a3 = v4;
    return *(_QWORD *)(v7 + 8 * v4);
  }
  else
  {
    return 0LL;
  }
}
