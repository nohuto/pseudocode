/*
 * XREFs of ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?UncommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K2@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@PEBU_DXGK_PTE@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?EnterUpdatePageTable@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@_N@Z
 *     ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 *     ?VidMmGetAllocGpuVirtualAddress@@YA_KPEBUVIDMM_ALLOC@@I@Z
 *     _guard_dispatch_icall
 *     InitializeAdlForPageTable
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
        VIDMM_PAGE_TABLE_BASE *this,
        struct CVirtualAddressAllocator *a2,
        unsigned int *a3,
        unsigned __int64 *a4,
        struct VIDMM_SYSTEM_ADDRESS_CONTEXT *a5)
{
  __int64 v5; // rsi
  unsigned int v10; // ebp
  unsigned __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 AllocGpuVirtualAddress; // rax
  int v17; // eax
  __int64 v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rbx
  bool MustFlushTlbOnValidTransition; // al
  unsigned int v23; // r10d
  __int128 v24; // [rsp+60h] [rbp-38h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+10h] BYREF

  v5 = *((_QWORD *)a2 + 12);
  v10 = 0;
  if ( *(_BYTE *)(v5 + 41085) || (v11 = *(unsigned int *)this, (v12 = (int)((_DWORD)v11 << 15) >> 29) == 0) )
  {
    v13 = *(unsigned __int8 *)(v5 + 41086);
    if ( !(_BYTE)v13 )
    {
      *((_DWORD *)a5 + 5) = v13;
      v14 = *(_QWORD *)(v5 + 40328);
      *(_BYTE *)(v5 + 41086) = 1;
      v15 = *(_QWORD *)(v14 + 8LL * ((*(_DWORD *)this >> 8) & 0x1F));
      AllocGpuVirtualAddress = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 16LL))(
                                 v15,
                                 **((_QWORD **)this + 3));
      goto LABEL_5;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 85LL, 1LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
LABEL_13:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 85LL, 1LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
    JUMPOUT(0x1400D8CDBLL);
  }
  if ( v12 != 1 )
  {
    v17 = *(unsigned __int8 *)(v5 + 41086);
    if ( !(_BYTE)v17 )
    {
      *((_DWORD *)a5 + 5) = v17;
      *(_BYTE *)(v5 + 41086) = 1;
      AllocGpuVirtualAddress = *((_QWORD *)this + 1);
      v10 = (*(_DWORD *)this >> 21) & 0x3F;
      goto LABEL_5;
    }
    goto LABEL_13;
  }
  v18 = *(_QWORD *)(v5 + 8 * ((v11 >> 8) & 0x1F) + 40544);
  if ( (v11 & 0x100000) != 0 )
  {
    *((_DWORD *)a5 + 5) = *(unsigned __int8 *)(v5 + 41086);
    *(_BYTE *)(v5 + 41086) = 1;
    AllocGpuVirtualAddress = VidMmGetAllocGpuVirtualAddress(
                               *((const struct VIDMM_ALLOC **)this + 4),
                               (*(_DWORD *)this >> 8) & 0x1F);
  }
  else
  {
    EnterUpdatePageTable((struct VIDMM_GLOBAL *)v5, a5, 0);
    v10 = *(_DWORD *)((-(__int64)((*(_DWORD *)this & 7) != 0) & 0xFFFFFFFFFFFFFFFCuLL)
                    + 28
                    + 32LL * ((*(_DWORD *)this >> 8) & 0x1F)
                    + *((_QWORD *)a2 + 16));
    v25 = 0LL;
    v24 = 0LL;
    InitializeAdlForPageTable((struct _DXGK_ADL *)&v24, (__int64)this);
    v19 = *(_QWORD *)(v5 + 41144);
    v20 = *(_QWORD *)(v19 + 112);
    *(_QWORD *)(v19 + 112) = *(_QWORD *)(v19 + 104) + *(unsigned int *)(**((_QWORD **)this + 3) + 16LL);
    v21 = *(_QWORD *)(v5 + 41144);
    *(_DWORD *)(v21 + 72) = *(_DWORD *)(v21 + 72) & 0xFFFFFC0F | (*(_DWORD *)this >> 4) & 0x1F0;
    MustFlushTlbOnValidTransition = VIDMM_GLOBAL::MustFlushTlbOnValidTransition(
                                      (VIDMM_GLOBAL *)v5,
                                      (*(_DWORD *)this >> 8) & 0x1F);
    CVirtualAddressAllocator::CommitVirtualAddressRange(
      v18,
      v21,
      v23,
      v10,
      0LL,
      &v24,
      MustFlushTlbOnValidTransition,
      &v25,
      0LL,
      0,
      0,
      0LL);
    *(_QWORD *)(*(_QWORD *)(v5 + 41144) + 112LL) = v20;
    AllocGpuVirtualAddress = *(_QWORD *)(v21 + 104);
  }
LABEL_5:
  *a3 = v10;
  *a4 = AllocGpuVirtualAddress;
}
