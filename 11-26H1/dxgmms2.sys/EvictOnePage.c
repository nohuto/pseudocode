/*
 * XREFs of EvictOnePage
 * Callers:
 *     CancelResources
 *     CommitResources
 *     EvictAllNonReservedPages
 *     TrimSystemMemoryResources
 * Callees:
 *     ?PbmmDecrementResidentPfns@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_SEGMENT@@W4PBMM_PAGE_SIZE@@2I@Z
 *     ?PbmmEvictPage@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@_N@Z
 *     ?VidMmPbmmHasContentCB@@YA_NPEBUVIDMM_PHYSICAL_ALLOC@@@Z
 */

void __fastcall EvictOnePage(struct VIDMM_PHYSICAL_ADAPTER **a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct VIDMM_PHYSICAL_ADAPTER **v4; // r10
  unsigned int v7; // esi
  char v9; // r9

  v4 = a1;
  v7 = 1 << ((*(_DWORD *)(a4 + 64) >> 3) & 0xF);
  if ( (*(_DWORD *)(a4 + 68) & 0x100000) == 0
    || !VidMmPbmmHasContentCB(*(const struct VIDMM_PHYSICAL_ALLOC **)(a3 + 48)) )
  {
    v9 = 0;
  }
  PbmmEvictPage(v4, (struct PBMM_PHYSICAL_ALLOC *)a3, (struct PBMM_PAGE *)a4, v9);
  PbmmDecrementResidentPfns(a3, a2, (*(_DWORD *)(a4 + 64) >> 7) & 0xF, (*(_DWORD *)(a4 + 64) >> 3) & 0xF, v7);
  *(_DWORD *)(a4 + 64) &= 0xFFFFFFF8;
  *(_QWORD *)(a4 + 56) = 0LL;
}
