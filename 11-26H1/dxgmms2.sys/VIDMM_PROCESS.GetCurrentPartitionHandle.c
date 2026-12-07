/*
 * XREFs of ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 *     ?AllocateGlobal@VIDMM_SYSTEM_HEAP@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 *     ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@IPEAX@Z
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKKK@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

__int64 VIDMM_PROCESS::GetCurrentPartitionHandle(void)
{
  _QWORD *v0; // rax

  if ( !DXGPROCESS::GetCurrent() )
  {
    return -1LL;
  }
  v0 = (_QWORD *)*((_QWORD *)DXGPROCESS::GetCurrent() + 8);
  if ( v0 )
  {
    v0 = (_QWORD *)v0[1];
  }
  if ( !v0 )
  {
    return -1LL;
  }
  if ( g_Feature_IntelligentCarveout )
  {
    return v0[44];
  }
  return v0[43];
}
