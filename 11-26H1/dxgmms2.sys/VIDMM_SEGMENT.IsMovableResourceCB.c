/*
 * XREFs of ?IsMovableResourceCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     ?IsMovableResourceNoDisplayingCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?ReserveOutsideRangeCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 * Callees:
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 */

bool __fastcall VIDMM_SEGMENT::IsMovableResourceCB(const struct VIDMM_PHYSICAL_ALLOC_LEGACY *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax

  v1 = *(_QWORD *)a1;
  if ( (**(_DWORD **)(v1 + 392) & 0x300) != 0 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(v1 + 24) & 0x1000004) != 0 )
  {
    return 0;
  }
  if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v1) )
  {
    return 0;
  }
  v4 = *(_DWORD *)(v3 + 28);
  if ( (v4 & 4) != 0 )
  {
    return 0;
  }
  if ( (v4 & 0x2000) != 0 )
  {
    return *(_DWORD *)(v2 + 16) == 0;
  }
  return 1;
}
