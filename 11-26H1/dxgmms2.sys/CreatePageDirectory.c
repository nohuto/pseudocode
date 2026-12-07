/*
 * XREFs of ?CreatePageDirectory@@YAPEAVVIDMM_PAGE_DIRECTORY@@PEAVCVirtualAddressAllocator@@II@Z
 * Callers:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0VIDMM_PAGE_DIRECTORY@@QEAA@III@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?InitializePageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_PAGE_DIRECTORY *__fastcall CreatePageDirectory(
        struct CVirtualAddressAllocator *a1,
        unsigned int a2,
        int a3)
{
  char v4; // bl
  __int64 v6; // rbp
  VIDMM_PAGE_DIRECTORY *v7; // rax
  VIDMM_PAGE_DIRECTORY *v8; // rax
  VIDMM_PAGE_DIRECTORY *v9; // rdi
  int v10; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8

  v4 = a2;
  v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 40328LL) + 8LL * a2);
  v7 = (VIDMM_PAGE_DIRECTORY *)operator new(0x40uLL, 0x36356956u, POOL_FLAG_PAGED);
  if ( v7 && (v8 = VIDMM_PAGE_DIRECTORY::VIDMM_PAGE_DIRECTORY(v7, v4, *(_DWORD *)(v6 + 564), a3), (v9 = v8) != 0LL) )
  {
    v10 = VIDMM_PAGE_DIRECTORY::InitializePageDirectory(v8, a1);
    if ( v10 >= 0 )
    {
      return v9;
    }
    v14 = v10;
    WdLogSingleEntry1(1LL, v10);
    WdLogGlobalForLineNumber = 5812;
    DxgkLogInternalTriageEvent(
      v15,
      0x40000LL,
      v16,
      (__int64)L"Failed to initialize a page directory. Status=0x%.8x",
      v14,
      0LL,
      0LL,
      0LL);
    VIDMM_PAGE_DIRECTORY::DestroyPageDirectory(v9, a1, 0LL);
  }
  else
  {
    _InterlockedIncrement(&dword_14008C8A4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 5805;
    DxgkLogInternalTriageEvent(
      v12,
      262145LL,
      v13,
      (__int64)L"Failed to allocate memory for a page directory",
      5805LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
