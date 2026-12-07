/*
 * XREFs of ?VidMmSysMemPagingTransferMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEB_K@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?TransferMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@W4_DXGK_MEMORY_TRANSFER_DIRECTION@@PEAU_MDL@@PEAUVIDMM_LOCAL_ALLOC@@PEA_N4@Z
 * Callees:
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@2U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

void __fastcall VidMmSysMemPagingTransferMemoryLegacy(
        struct VIDMM_GLOBAL *a1,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        char a3,
        const unsigned __int64 *a4)
{
  __int64 v4; // rsi
  unsigned __int64 LogicalAddress; // rax
  unsigned __int64 v10; // r8
  LARGE_INTEGER v11[6]; // [rsp+48h] [rbp-19h] BYREF
  LARGE_INTEGER v12[6]; // [rsp+78h] [rbp+17h] BYREF

  v4 = *(_QWORD *)a2;
  v12[0].QuadPart = 0LL;
  memset(&v12[2], 0, 24);
  v11[0].QuadPart = 0LL;
  memset(&v11[2], 0, 24);
  LogicalAddress = VidMmiGetLogicalAddress(*(void **)(v4 + 368), 0LL);
  v10 = *((_QWORD *)a2 + 2);
  v12[1].QuadPart = LogicalAddress;
  v11[1].QuadPart = LogicalAddress;
  v12[5].QuadPart = (LONGLONG)a4;
  v11[5].QuadPart = (LONGLONG)a4;
  VIDMM_GLOBAL::MemoryTransfer(a1, (unsigned __int64 *)v4, v10, 0LL, v12, v11, 0, (a3 ^ 1) + 3);
}
