/*
 * XREFs of ?MapScratchAreaVaRange@VIDMM_PAGING_PROCESS@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@I_KPEAUVIDMM_GLOBAL_ALLOC@@0I0PEBU_DXGK_ADL@@PEAE0UVIDMM_PAGING_PARAMETERS@@@Z
 * Callers:
 *     ?FillAllocationUsingGpuVa@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@QEAAXKPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAUVIDMM_TRANSFER_PARAMETER@@21U_DXGK_TRANSFERFLAGS@@UVIDMM_TRANSFER_FLAGS@@1@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PAGING_PROCESS::MapScratchAreaVaRange(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        struct _RTL_AVL_TREE *a4,
        __int64 a5,
        int a6,
        unsigned __int64 a7,
        struct _DXGK_ADL *a8,
        struct VIDMM_ALLOC *a9,
        __int64 a10,
        int a11)
{
  __int64 v11; // r13
  unsigned __int8 v15; // r11
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r9
  CVirtualAddressAllocator *v21; // r12
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 result; // rax
  int v25; // eax
  int v26; // [rsp+B8h] [rbp+10h]

  v11 = a2;
  v26 = 1;
  v15 = 0;
  if ( a6 )
  {
    v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 40328LL) + 8LL * a2);
    v17 = *(_QWORD *)(*(_QWORD *)(v16 + 1768) + 8LL * (unsigned int)(a6 - 1));
    v18 = v17 + 132;
    if ( !v17 )
    {
      v18 = 124LL;
    }
    if ( *(_DWORD *)v18 == 0x10000
      && (*(_BYTE *)(v16 + 574) & 0x20) != 0
      && !((unsigned __int16)a5 | (unsigned __int16)a3) )
    {
      v19 = *(_DWORD *)(*(_QWORD *)a4 + 32LL);
      if ( v19 )
      {
        if ( !(_WORD)v19 )
        {
          v15 = 1;
          v26 = 2;
        }
      }
    }
  }
  v20 = *(_QWORD *)(a1 + 16);
  v21 = *(CVirtualAddressAllocator **)(a1 + 8 * v11 + 32);
  *(_BYTE *)a9 = v15;
  v22 = CVirtualAddressAllocator::MapVirtualAddressRange(
          v21,
          a4,
          a5,
          3,
          a3,
          0LL,
          *(_QWORD *)(v20 + 16LL * v15 + 41096),
          *(_QWORD *)(v20 + 16 * (v15 + 2569LL)),
          v15 != 0 ? 0x10000 : 4096,
          (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)1LL,
          a10,
          v11,
          0LL,
          0,
          0);
  v23 = v22;
  if ( v22 )
  {
    *(_DWORD *)(v22 + 72) |= 0x2000u;
    *(_QWORD *)(v22 + 48) = 0LL;
    a9 = 0LL;
    v25 = CVirtualAddressAllocator::CommitVirtualAddressRange(
            (__int64)v21,
            v22,
            v11,
            a6,
            a7,
            a8,
            0,
            &a9,
            0LL,
            a11,
            v26,
            0LL);
    if ( v25 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 75LL, a1, v23, v25);
      WdLogGlobalForLineNumber = 217;
    }
    return v23;
  }
  else
  {
    WdLogSingleEntry3(4LL, (__int64)v21, a3, (__int64)a4);
    result = 0LL;
    WdLogGlobalForLineNumber = 10139;
  }
  return result;
}
