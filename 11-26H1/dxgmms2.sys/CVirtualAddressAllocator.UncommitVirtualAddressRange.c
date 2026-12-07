/*
 * XREFs of ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@EE@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?FreeDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@I_KPEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?MakeOneVirtualAddressRangeNotResidentSubrange@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_K1@Z
 *     ?UncommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K2@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@PEBU_DXGK_PTE@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?SysMmUnmapLogicalAddressRange@@YAJPEAUSYSMM_ADAPTER@@IPEAU_IOMMU_DMA_DOMAIN@@_K2@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall CVirtualAddressAllocator::UncommitVirtualAddressRange(
        CVirtualAddressAllocator *this,
        struct VIDMM_MAPPED_VA_RANGE *a2,
        struct VIDMM_ALLOC **a3,
        char a4,
        unsigned __int8 a5)
{
  unsigned int v7; // ecx
  __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  __int64 v12; // r12
  __int64 v13; // rbx
  char v14; // al
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  struct VIDMM_ALLOC **v21; // r14
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // r15
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  struct VIDMM_ALLOC **v28; // [rsp+58h] [rbp-D0h]
  __int64 v29; // [rsp+60h] [rbp-C8h] BYREF
  VIDMM_PAGE_DIRECTORY *v30; // [rsp+68h] [rbp-C0h]
  _QWORD v31[14]; // [rsp+70h] [rbp-B8h] BYREF

  v28 = a3;
  v7 = *((_DWORD *)a2 + 18);
  LODWORD(v8) = 0;
  v9 = *((_QWORD *)a2 + 13);
  v10 = *((_QWORD *)this + 12);
  v11 = *((_QWORD *)a2 + 14) - v9;
  v12 = (v7 >> 4) & 0x3F;
  v13 = *(_QWORD *)(*(_QWORD *)(v10 + 40328) + 8 * v12);
  v14 = *(_BYTE *)(v13 + 572);
  if ( (v14 & 0x10) == 0 )
  {
    if ( (v14 & 0x20) == 0 )
    {
      goto LABEL_11;
    }
    if ( (v7 & 0x800) == 0 )
    {
      return 0LL;
    }
    v19 = SysMmUnmapLogicalAddressRange(
            *(struct SYSMM_ADAPTER **)(*(_QWORD *)(v10 + 24) + 224LL),
            (unsigned int)v12,
            0LL);
    v8 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry1(1LL, v19);
      WdLogGlobalForLineNumber = 4524;
      goto LABEL_5;
    }
LABEL_10:
    a3 = v28;
    *((_DWORD *)a2 + 18) &= ~0x800u;
LABEL_11:
    if ( (*(_BYTE *)(v13 + 572) & 4) != 0 )
    {
      v29 = 0LL;
      v21 = (struct VIDMM_ALLOC **)&v29;
      if ( a3 )
      {
        v21 = a3;
      }
      v22 = v11 >> 12;
      *v21 = 0LL;
      v23 = *((_QWORD *)a2 + 13);
      v30 = *(VIDMM_PAGE_DIRECTORY **)(32 * v12 + *((_QWORD *)this + 16));
      if ( v30 )
      {
        memset(v31, 0, 0x68uLL);
        LODWORD(v31[9]) = -1;
        if ( a5 )
        {
          if ( (*(_BYTE *)(v13 + 574) & 0x10) != 0 )
          {
            BYTE1(v31[10]) = 1;
            v31[0] = v31[0] & 0xFFFFFFFFFFCFFFFFuLL | 0x200000;
          }
          BYTE2(v31[10]) = 1;
        }
        if ( (**(_DWORD **)(v13 + 576) & 0x80u) != 0 )
        {
          HIWORD(v31[9]) = 257;
        }
        v24 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
                v30,
                (LARGE_INTEGER **)this,
                (const struct COMMIT_VA_STATE *)v31,
                0LL,
                v23,
                v22,
                0LL,
                0,
                v21);
        v8 = v24;
        if ( v24 < 0 && *v21 && !v28 )
        {
          WdLogSingleEntry2(1LL, v24, (__int64)v21);
          WdLogGlobalForLineNumber = 4579;
          DxgkLogInternalTriageEvent(
            v25,
            0x40000LL,
            v26,
            (__int64)L"UncommitVirtualAddressRange failed when it was not expected. Status=0x%.8x, ppFailedAlloc=0x%p",
            v8,
            (__int64)v21,
            0LL,
            0LL);
        }
        if ( a4 )
        {
          CVirtualAddressAllocator::FlushGpuVaTlb(this, v12, v23, v23 + (v22 << 12));
        }
      }
      *((_DWORD *)a2 + 18) &= 0xFFFFEBFF;
      return (unsigned int)v8;
    }
    return 0LL;
  }
  if ( (v7 & 0x800) == 0 )
  {
    return 0LL;
  }
  RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(
                        *(DXGPROCESS **)(*((_QWORD *)this + 13) + 72LL),
                        *(_DWORD *)(*(_QWORD *)(v10 + 24) + 240LL));
  v16 = SysMmUnmapLogicalAddressRange(
          *(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)RenderAdapterInfo + 10) + 16LL) + 224LL),
          (unsigned int)v12,
          *((struct _IOMMU_DMA_DOMAIN **)RenderAdapterInfo + 5));
  v8 = v16;
  if ( v16 >= 0 )
  {
    goto LABEL_10;
  }
  WdLogSingleEntry1(1LL, v16);
  WdLogGlobalForLineNumber = 4504;
LABEL_5:
  DxgkLogInternalTriageEvent(
    v17,
    0x40000LL,
    v18,
    (__int64)L"SysMmUnmapLogicalAddressRange failed: 0x%I64x",
    v8,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v8;
}
