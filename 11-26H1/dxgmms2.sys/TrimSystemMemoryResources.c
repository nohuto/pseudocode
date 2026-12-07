/*
 * XREFs of TrimSystemMemoryResources
 * Callers:
 *     CommitResources
 * Callees:
 *     ?PbmmGetOnePageFromList@@YAPEAUPBMM_PAGE@@PEAUPBMM_PAGE_LIST@@@Z
 *     ?PbmmRemovePageFromPhysicalAlloc@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@@Z
 *     ?VidMmPbmmVerifyResidentLimitCB@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@PEBUVIDMM_PHYSICAL_ALLOC@@II@Z
 *     EvictOnePage
 */

char __fastcall TrimSystemMemoryResources(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // ebp
  const struct VIDMM_PHYSICAL_ALLOC *i; // rdx
  struct PBMM_PAGE *OnePageFromList; // rbx
  struct PBMM_PHYSICAL_ALLOC *v10; // rcx
  char result; // al

  v5 = a4;
  for ( i = *(const struct VIDMM_PHYSICAL_ALLOC **)(a2 + 48); ; i = *(const struct VIDMM_PHYSICAL_ALLOC **)(a2 + 48) )
  {
    result = VidMmPbmmVerifyResidentLimitCB((const struct VIDMM_PHYSICAL_ADAPTER *)a1, i, a3, a4);
    if ( result )
    {
      break;
    }
    OnePageFromList = PbmmGetOnePageFromList((struct PBMM_PAGE_LIST *)(a3 + 2880));
    PbmmRemovePageFromPhysicalAlloc(v10, OnePageFromList);
    EvictOnePage((struct VIDMM_PHYSICAL_ADAPTER **)a1, a3, *((_QWORD *)OnePageFromList + 7), (__int64)OnePageFromList);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(a1 + 32), OnePageFromList);
    --*(_QWORD *)(a3 + 2872);
    a4 = v5;
  }
  return result;
}
