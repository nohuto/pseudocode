/*
 * XREFs of ?CommitResource_New@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callees:
 *     ?FenceStorageCommitted@VIDMM_FENCE_STORAGE_PAGE@@SAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::CommitResource_New(
        struct VIDMM_GLOBAL **this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  struct VIDMM_GLOBAL_ALLOC *v3; // rbp
  VIDMM_CPU_HOST_APERTURE *v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx

  v3 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = v3;
    WdLogGlobalForLineNumber = 1487;
  }
  if ( *((_BYTE *)v3 + 44)
    && (v5 = this[65]) != 0LL
    && (v6 = VIDMM_CPU_HOST_APERTURE::MapRange(
               v5,
               *((struct VIDMM_CPU_HOST_APERTURE_RANGE **)a2 + 22),
               a2,
               *((_QWORD *)a2 + 16),
               *((_QWORD *)a2 + 2),
               0),
        v6 < 0) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1518;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"Failed to map CPUHostAperture pages.\n",
      1518LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v6 = VIDMM_MEMORY_SEGMENT::TransferToSegment((VIDMM_MEMORY_SEGMENT *)this, (struct VIDMM_GLOBAL_ALLOC **)a2, 0LL, 0);
    if ( v6 >= 0 )
    {
      if ( (*((_DWORD *)v3 + 7) & 0x10000) == 0
        || (v6 = VIDMM_FENCE_STORAGE_PAGE::FenceStorageCommitted(this[1], v3), v6 >= 0) )
      {
        *((_QWORD *)this[1] + 5039) += *((_QWORD *)a2 + 2) >> 12;
        return (unsigned int)v6;
      }
    }
  }
  v9 = *((_QWORD *)a2 + 22);
  if ( v9 && *(_DWORD *)(v9 + 36) != -1 )
  {
    VIDMM_CPU_HOST_APERTURE::UnmapRange(this[65], (struct VIDMM_CPU_HOST_APERTURE_RANGE ***)v9);
  }
  return (unsigned int)v6;
}
