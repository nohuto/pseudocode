/*
 * XREFs of ?VidMmPbmmHasContentCB@@YA_NPEBUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     ?PbmmMakePageResident@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@@Z
 *     EvictOnePage
 * Callees:
 *     <none>
 */

bool __fastcall VidMmPbmmHasContentCB(const struct VIDMM_PHYSICAL_ALLOC *a1)
{
  return *(_BYTE *)(*(_QWORD *)a1 + 46LL) != 0;
}
