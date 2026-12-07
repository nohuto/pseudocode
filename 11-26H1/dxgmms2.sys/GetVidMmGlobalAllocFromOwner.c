/*
 * XREFs of ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 * Callers:
 *     ??1VIDMM_MAPPED_VA_RANGE@@AEAA@XZ
 *     ?AddVaRangeToVadRangeListWithFix@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ValidateUniqueGpuVaMapping
 * Callees:
 *     <none>
 */

_QWORD *__fastcall GetVidMmGlobalAllocFromOwner(int a1, _QWORD *a2)
{
  int v2; // ecx
  int v4; // ecx

  if ( a1 == 3 )
  {
    return a2;
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    goto LABEL_3;
  }
  v4 = v2 - 3;
  if ( !v4 )
  {
    a2 = (_QWORD *)a2[7];
LABEL_3:
    if ( a2 )
    {
      return *(_QWORD **)*a2;
    }
    return 0LL;
  }
  if ( v4 == 1 )
  {
    a2 = (_QWORD *)a2[4];
    goto LABEL_3;
  }
  return 0LL;
}
