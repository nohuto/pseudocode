/*
 * XREFs of ?MapPageTableToGpuVa@@YAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGE_TABLE_BASE@@I@Z
 * Callers:
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmGetAllocGpuVirtualAddress@@YA_KPEBUVIDMM_ALLOC@@I@Z
 *     ?VidMmiInitializeAdlForPfn@@YAXPEAU_DXGK_ADL@@_K1@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MapPageTableToGpuVa(
        struct CVirtualAddressAllocator *a1,
        struct VIDMM_PAGE_TABLE_BASE *a2,
        unsigned int a3)
{
  __int64 v4; // rbp
  void *const *v6; // rcx
  __int64 v7; // r14
  unsigned __int64 LogicalAddress; // rax
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int128 v17; // [rsp+80h] [rbp-38h] BYREF
  struct VIDMM_ALLOC *v18; // [rsp+C8h] [rbp+10h] BYREF

  v4 = a3;
  if ( VidMmGetAllocGpuVirtualAddress(*((const struct VIDMM_ALLOC **)a2 + 4), a3)
    || CVirtualAddressAllocator::MapVirtualAddressRange(
         a1,
         a2,
         0LL,
         5,
         *(unsigned int *)(**((_QWORD **)a2 + 3) + 16LL),
         0LL,
         *(_QWORD *)(*((_QWORD *)a1 + 12) + 41096LL),
         *(_QWORD *)(*((_QWORD *)a1 + 12) + 41104LL),
         0x1000u,
         (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)1LL,
         0LL,
         v4,
         0LL,
         0,
         0) )
  {
    v6 = (void *const *)*((_QWORD *)a2 + 3);
    v7 = *(_QWORD *)(*((_QWORD *)a2 + 4) + 648LL);
    v17 = 0LL;
    if ( (*((_DWORD *)*v6 + 16) & 4) != 0 )
    {
      LogicalAddress = SysMmGetLogicalAddress(v6[46]);
      VidMmiInitializeAdlForPfn((struct _DXGK_ADL *)&v17, *((_QWORD *)a2 + 1) >> 12, LogicalAddress);
    }
    else
    {
      LODWORD(v17) = *((_DWORD *)*v6 + 4) >> 12;
      *((_QWORD *)&v17 + 1) = *((_QWORD *)a2 + 1) >> 12;
      DWORD1(v17) = 1;
    }
    v9 = *((_QWORD *)a1 + 16);
    v18 = 0LL;
    v10 = CVirtualAddressAllocator::CommitVirtualAddressRange(
            (__int64)a1,
            v7 - 32,
            v4,
            *(_DWORD *)(32 * v4 + v9 + 28),
            0LL,
            (struct _DXGK_ADL *)&v17,
            0,
            &v18,
            0LL,
            0,
            1,
            0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(1LL, v10);
      WdLogGlobalForLineNumber = 4298;
      DxgkLogInternalTriageEvent(
        v15,
        0x40000LL,
        v16,
        (__int64)L"Failed to commit virtual addresss for page table. Status=0x%.8x",
        v11,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v11;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4264;
    DxgkLogInternalTriageEvent(
      v13,
      0x40000LL,
      v14,
      (__int64)L"Failed to allocate virtual addresss for page table",
      4264LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
}
