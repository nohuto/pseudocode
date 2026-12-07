/*
 * XREFs of ReserveResourcesForOneAllocation
 * Callers:
 *     ?PbmmReserveResources@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@I@Z
 * Callees:
 *     GetNextBestSegmentIndex
 *     ReserveResourcesFromSegment
 */

__int64 __fastcall ReserveResourcesForOneAllocation(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // ebp
  unsigned int v9; // edi
  unsigned int NextBestSegmentIndex; // r14d
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  v7 = -1073741823;
  if ( *(_DWORD *)(a2 + 72) + *(_DWORD *)(a2 + 76) == *(_DWORD *)(a2 + 60) )
  {
    return 0LL;
  }
  v9 = *(_DWORD *)(a2 + 56);
  v13 = 0;
  while ( v9 )
  {
    NextBestSegmentIndex = GetNextBestSegmentIndex(*(_QWORD *)(a2 + 88), &v13, v9);
    v12 = ReserveResourcesFromSegment(a1, *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * NextBestSegmentIndex), v11, a2, a3);
    v7 = v12;
    if ( v12 >= 0 )
    {
      break;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg) + 24) = v12;
      WdLogGlobalForLineNumber = 581;
    }
    v9 &= ~(1 << NextBestSegmentIndex);
  }
  return v7;
}
