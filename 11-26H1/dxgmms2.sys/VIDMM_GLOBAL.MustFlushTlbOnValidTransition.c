/*
 * XREFs of ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 * Callers:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@21U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@1@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall VIDMM_GLOBAL::MustFlushTlbOnValidTransition(VIDMM_GLOBAL *this, unsigned int a2)
{
  __int64 v2; // rcx
  _DWORD *v3; // rax

  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * a2) + 572LL) & 4) == 0 )
  {
    return 0;
  }
  v2 = *(_QWORD *)(*((_QWORD *)this + 2) + 1264LL);
  v3 = 0LL;
  if ( v2 )
  {
    v3 = (_DWORD *)(v2 + 144LL * a2);
  }
  return (*v3 & 0x400) == 0;
}
