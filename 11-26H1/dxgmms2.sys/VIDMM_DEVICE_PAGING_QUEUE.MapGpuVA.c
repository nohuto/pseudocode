/*
 * XREFs of ?MapGpuVA@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJXZ
 * Callers:
 *     ?Initialize@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@_N@Z
 *     ?MapPagingQueueGpuVAs@VIDMM_DEVICE@@QEAAJI@Z
 * Callees:
 *     ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 */

__int64 __fastcall VIDMM_DEVICE_PAGING_QUEUE::MapGpuVA(VIDMM_DEVICE_PAGING_QUEUE *this)
{
  int v1; // eax
  unsigned int v2; // ecx

  v1 = VIDMM_GLOBAL::MapGpuVA(
         **(VIDMM_GLOBAL ***)(*(_QWORD *)this + 96LL),
         *(VIDMM_GLOBAL ***)(**(_QWORD **)(*(_QWORD *)this + 96LL) + 40520LL),
         (VIDMM_FENCE_STORAGE_PAGE **)(*((_QWORD *)this + 1) + 64LL),
         (unsigned __int64 *)this + 3,
         1 << *((_DWORD *)this + 4),
         1);
  v2 = 0;
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  return v2;
}
