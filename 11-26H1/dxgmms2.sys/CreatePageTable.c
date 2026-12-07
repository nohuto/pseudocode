/*
 * XREFs of ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?InitializePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@EE@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

struct VIDMM_PAGE_TABLE *__fastcall CreatePageTable(struct CVirtualAddressAllocator *a1, char a2, char a3, char a4)
{
  VIDMM_PAGE_TABLE *v8; // rax
  VIDMM_PAGE_TABLE *v9; // rdi
  int v10; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8

  v8 = (VIDMM_PAGE_TABLE *)operator new(0x40uLL, 0x33356956u, POOL_FLAG_PAGED);
  v9 = v8;
  if ( v8 )
  {
    memset(v8, 0, 0x40uLL);
    *(_DWORD *)v9 = (a2 & 0x1F) << 8;
    v10 = VIDMM_PAGE_TABLE::InitializePageTable(v9, a1, a3, a4);
    if ( v10 >= 0 )
    {
      return v9;
    }
    v14 = v10;
    WdLogSingleEntry1(1LL, v10);
    WdLogGlobalForLineNumber = 5683;
    DxgkLogInternalTriageEvent(
      v15,
      0x40000LL,
      v16,
      (__int64)L"Failed to initialize a page table. Status=0x%.8x",
      v14,
      0LL,
      0LL,
      0LL);
    VIDMM_PAGE_TABLE::DestroyPageTable(v9, a1, 0LL);
  }
  else
  {
    _InterlockedIncrement(&dword_14008C8A8);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 5676;
    DxgkLogInternalTriageEvent(
      v12,
      262145LL,
      v13,
      (__int64)L"Failed to allocate memory for a page table",
      5676LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
