/*
 * XREFs of ?PbmmAddPageToList@@YAXPEAUPBMM_PAGE_LIST@@PEAUPBMM_PAGE@@@Z
 * Callers:
 *     ?PbmmInitializeSlab@@YAJPEAUPBMM_SLAB@@PEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@_KI@Z
 *     ?PbmmTrimResources@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@@Z
 *     MergePages
 *     ReserveAndSplitPage
 *     SplitAndAddPages
 * Callees:
 *     <none>
 */

void __fastcall PbmmAddPageToList(struct PBMM_PAGE_LIST *a1, struct PBMM_PAGE *a2)
{
  struct PBMM_PAGE_LIST **v2; // rax

  v2 = (struct PBMM_PAGE_LIST **)*((_QWORD *)a1 + 1);
  if ( *v2 != a1 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = a1;
  *((_QWORD *)a2 + 1) = v2;
  *v2 = a2;
  *((_QWORD *)a1 + 1) = a2;
  ++*((_DWORD *)a1 + 4);
}
