/*
 * XREFs of ?PbmmRemovePageFromPhysicalAlloc@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@@Z
 * Callers:
 *     ?PbmmMergeAdjacentPages@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_SEGMENT@@PEAUPBMM_PAGE@@2@Z
 *     ?PbmmReserveContiguousPages@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@W4PBMM_REGIONTYPE@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_RESERVE_STATE@@I@Z
 *     CancelResources
 *     ReserveResourcesFromSegment
 *     TrimSystemMemoryResources
 * Callees:
 *     <none>
 */

void __fastcall PbmmRemovePageFromPhysicalAlloc(struct PBMM_PHYSICAL_ALLOC *a1, struct PBMM_PAGE *a2)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rax

  v2 = (_QWORD *)((char *)a2 + 16);
  v3 = *v2;
  if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v4 = (_QWORD *)v2[1], (_QWORD *)*v4 != v2) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  *(_OWORD *)v2 = 0LL;
}
