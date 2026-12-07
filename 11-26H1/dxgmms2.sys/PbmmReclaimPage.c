/*
 * XREFs of ?PbmmReclaimPage@@YAXPEAUPBMM_SEGMENT@@PEAUPBMM_PAGE@@@Z
 * Callers:
 *     ?PbmmFreeResources@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@_N@Z
 *     EvictAllNonReservedPages
 *     MergePages
 *     ReserveResidentPagesForPass
 * Callees:
 *     ?PbmmGetPageListForPage@@YAPEAUPBMM_PAGE_LIST@@PEAUPBMM_SEGMENT@@PEBUPBMM_PAGE@@@Z
 *     ?PbmmRemovePageFromList@@YAXPEAUPBMM_PAGE_LIST@@PEAUPBMM_PAGE@@@Z
 */

void __fastcall PbmmReclaimPage(struct PBMM_SEGMENT *a1, struct PBMM_PAGE *a2)
{
  struct PBMM_PAGE_LIST *PageListForPage; // rax
  struct PBMM_PAGE ***v3; // r9

  PageListForPage = PbmmGetPageListForPage(a1, a2);
  PbmmRemovePageFromList(PageListForPage, v3);
}
