/*
 * XREFs of ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 * Callers:
 *     ?MoveOneResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 *     ?RotateCopyCallback@VIDMM_MEMORY_SEGMENT@@KAJPEAU_MDL@@0PEAX@Z
 *     ?RotateFrameBufferCopyCallback@VIDMM_MEMORY_SEGMENT@@KAJPEAU_MDL@@0PEAX@Z
 *     ?TransferMemoryFast@VIDMM_MEMORY_SEGMENT@@IEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@T_LARGE_INTEGER@@PEA_N@Z
 *     ?TransferMemoryFast@VIDMM_PARTITION_SEGMENT@@IEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_KPEA_N@Z
 *     ?TransferMemoryForwardProgress@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_K@Z
 *     ?TransferMemorySlow@VIDMM_MEMORY_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@T_LARGE_INTEGER@@@Z
 *     ?TransferMemorySlow@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_K@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?VidMmPbmmTransferMemoryCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@III_KI2@Z
 *     ?VidMmRotateCopyCallback@@YAJPEAU_MDL@@0PEAX@Z
 *     ?VidMmSysMemPagingTransferMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEB_K@Z
 *     MoveAndFlipDisplayingAllocation
 * Callees:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?MemoryTransferInternal@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 */

void __fastcall VIDMM_GLOBAL::MemoryTransfer(
        VIDMM_GLOBAL *a1,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        LARGE_INTEGER *a5,
        LARGE_INTEGER *a6,
        UINT a7,
        char a8)
{
  int v10; // edx
  __int64 v11; // rsi

  if ( a2 )
  {
    VIDMM_GLOBAL::MemoryTransferInternal(
      (__int64)a1,
      (unsigned __int8)*(_DWORD *)(*a2 + 60) >> 2,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    v10 = *(_DWORD *)(*a2 + 60);
    v11 = *(_QWORD *)(*((_QWORD *)a1 + 5041) + 8LL * ((unsigned __int8)v10 >> 2));
    if ( *(_QWORD *)(*a2 + 16) > (unsigned __int64)(qword_14008C630 - *(_QWORD *)(v11 + 584)) )
    {
      VIDMM_GLOBAL::FlushPagingBufferInternal(a1, (unsigned __int8)v10 >> 2, 0, 0LL, 0LL, 0, 0);
    }
    *(_QWORD *)(v11 + 584) += *(_QWORD *)(*a2 + 16);
  }
  else
  {
    VIDMM_GLOBAL::MemoryTransferInternal((__int64)a1, 0, 0LL, a3, a4, a5, a6, a7, a8);
  }
}
