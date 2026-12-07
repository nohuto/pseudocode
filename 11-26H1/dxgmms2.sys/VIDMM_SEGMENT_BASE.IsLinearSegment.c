/*
 * XREFs of ?IsLinearSegment@VIDMM_SEGMENT_BASE@@QEBA_NXZ
 * Callers:
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 *     ?ReAllocateOldResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?ReclaimResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAX_KPEAUVIDMM_PARTITION@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall VIDMM_SEGMENT_BASE::IsLinearSegment(VIDMM_SEGMENT_BASE *this)
{
  int v1; // edx
  bool result; // al

  v1 = *((_DWORD *)this + 25);
  result = 1;
  if ( v1 != 1 )
  {
    return v1 == 2;
  }
  return result;
}
