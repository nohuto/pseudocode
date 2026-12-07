/*
 * XREFs of ?TransferMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAU_MDL@@PEAUVIDMM_LOCAL_ALLOC@@PEA_N4@Z
 * Callers:
 *     ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?TransferMemoryFast@VIDMM_PARTITION_SEGMENT@@IEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_KPEA_N@Z
 *     ?TransferMemoryForwardProgress@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_K@Z
 *     ?TransferMemorySlow@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEB_K@Z
 *     ?VidMmAcquireTemporaryResourcesForLegacyAllocation@@YAJPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?VidMmSysMemPagingTransferMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEB_K@Z
 *     __security_check_cookie
 *     TransferContentWithCpu
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PARTITION_SEGMENT::TransferMemory(
        struct VIDMM_GLOBAL **this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        unsigned int a3,
        struct _MDL *a4,
        PRKPROCESS **a5,
        bool *a6,
        bool *a7)
{
  const unsigned __int64 *v7; // rbp
  struct VIDMM_GLOBAL_ALLOC *v12; // r14
  int v13; // eax
  _BYTE v14[64]; // [rsp+30h] [rbp-98h] BYREF

  v7 = (const unsigned __int64 *)&a4[1];
  v12 = *a2;
  VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH(
    (VIDMM_PROCESS_AUTOATTACH *)v14,
    a5[1],
    (**((_DWORD **)*a2 + 49) & 8) == 0);
  if ( ((_DWORD)this[65] & 1) == 0 )
  {
    TransferContentWithCpu(v12, a3, a4);
    if ( (*(_DWORD *)(*((_QWORD *)v12 + 49) + 4LL) & 0x80u) != 0 )
    {
      VidMmSysMemPagingTransferMemoryLegacy(this[1], (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2, a3 == 4, v7);
    }
    goto LABEL_13;
  }
  if ( *((_DWORD *)a2 + 9) )
  {
    v13 = VidMmAcquireTemporaryResourcesForLegacyAllocation(this[2], (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2);
    if ( v13 < 0 )
    {
      if ( *(char *)(*(_QWORD *)(*((_QWORD *)this[1] + 5041) + 8LL * *((unsigned __int16 *)this + 34)) + 572LL) >= 0 )
      {
        goto LABEL_10;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, (__int64)a2, v13, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    if ( (int)VIDMM_PARTITION_SEGMENT::TransferMemoryFast(
                (VIDMM_PARTITION_SEGMENT *)this,
                (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2,
                (enum _DXGK_MEMORY_TRANSFER_DIRECTION)a3,
                v7,
                a6) < 0 )
    {
      VIDMM_PARTITION_SEGMENT::TransferMemorySlow(
        (VIDMM_PARTITION_SEGMENT *)this,
        (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2,
        (enum _DXGK_MEMORY_TRANSFER_DIRECTION)a3,
        v7);
      v13 = 0;
      *a6 = 1;
LABEL_10:
      if ( v13 < 0 )
      {
        goto LABEL_15;
      }
    }
  }
  else
  {
    VIDMM_PARTITION_SEGMENT::TransferMemoryForwardProgress(
      (VIDMM_PARTITION_SEGMENT *)this,
      (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2,
      a3,
      v7);
  }
LABEL_13:
  if ( a3 == 4 )
  {
    *a7 = 1;
  }
LABEL_15:
  VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v14);
}
