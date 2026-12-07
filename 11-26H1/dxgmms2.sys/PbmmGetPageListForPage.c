/*
 * XREFs of ?PbmmGetPageListForPage@@YAPEAUPBMM_PAGE_LIST@@PEAUPBMM_SEGMENT@@PEBUPBMM_PAGE@@@Z
 * Callers:
 *     ?PbmmCleanupSlab@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@PEAUPBMM_SLAB@@@Z
 *     ?PbmmInitializeSlab@@YAJPEAUPBMM_SLAB@@PEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@_KI@Z
 *     ?PbmmReclaimPage@@YAXPEAUPBMM_SEGMENT@@PEAUPBMM_PAGE@@@Z
 *     ?PbmmReserveContiguousPages@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@W4PBMM_REGIONTYPE@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_RESERVE_STATE@@I@Z
 *     ?PbmmTrimResources@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@@Z
 *     MergePages
 *     ReserveAndSplitPage
 *     SplitAndAddPages
 *     TrimContiguousRun
 * Callees:
 *     <none>
 */

struct PBMM_PAGE_LIST *__fastcall PbmmGetPageListForPage(struct PBMM_SEGMENT *a1, const struct PBMM_PAGE *a2)
{
  if ( (*((_DWORD *)a1 + 716) & 0x1F) != 0 )
  {
    return (struct PBMM_PAGE_LIST *)(*((_QWORD *)a1 + ((unsigned __int64)*((unsigned int *)a2 + 16) >> 31) + 361)
                                   + 24 * (16LL * (*((_DWORD *)a2 + 16) & 7) + ((*((_DWORD *)a2 + 16) >> 3) & 0xF)));
  }
  else
  {
    return (struct PBMM_SEGMENT *)((char *)a1 + 2880);
  }
}
