/*
 * XREFs of ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJXZ
 *     VidMmMapGpuVA
 *     VidMmMapPagingProcessGpuVA
 * Callees:
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 */

__int64 __fastcall VIDMM_GLOBAL::MapGpuVA(
        VIDMM_GLOBAL *this,
        VIDMM_GLOBAL **a2,
        VIDMM_FENCE_STORAGE_PAGE **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        bool a6)
{
  if ( !a6 )
  {
    return VIDMM_FENCE_STORAGE_PAGE::MapGpuVA(*a3, a2, (struct VIDMM_MONITORED_FENCE_STORAGE *)a3, a4, a5, a6);
  }
  if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL) + 63LL) || *((char *)this + 41081) < 0 )
  {
    a2 = (VIDMM_GLOBAL **)*((_QWORD *)this + 5065);
    return VIDMM_FENCE_STORAGE_PAGE::MapGpuVA(*a3, a2, (struct VIDMM_MONITORED_FENCE_STORAGE *)a3, a4, a5, a6);
  }
  *a4 = 0LL;
  return 0LL;
}
