/*
 * XREFs of ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyDisconnectedPageTables@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@II_K1PEAUVIDMM_ALLOC@@@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@_NU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@PEBU_DXGK_PTE@@@Z
 *     __security_check_cookie
 *     Feature_CommitPagetableInstrumentation__private_IsEnabledPreCheck
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_PAGE_TABLE::DestroyPageTable(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rax
  VIDMM_GLOBAL *v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  struct VIDMM_GLOBAL_ALLOC *v12; // r8
  void *v13; // rcx
  void *v14; // rcx
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-58h] BYREF

  Feature_CommitPagetableInstrumentation__private_IsEnabledPreCheck();
  WdLogSingleEntry3(4LL, (__int64)this, *((_QWORD *)this + 4), *((_QWORD *)this + 3));
  v6 = *((_QWORD *)this + 3);
  v7 = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 12);
  WdLogGlobalForLineNumber = 5847;
  if ( v6 && (*(_DWORD *)(*(_QWORD *)v6 + 64LL) & 1) != 0 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)v7 + 5041) + 8LL * ((*(_DWORD *)this >> 8) & 0x1F));
    if ( (**(_DWORD **)(v8 + 576) & 8) != 0 )
    {
      VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
        this,
        a2,
        0,
        *(_DWORD *)(((*(_DWORD *)this & 0x40) != 0 ? 4 : 0) + v8 + 212),
        a3,
        (struct _DXGK_UPDATEPAGETABLEFLAGS)((*(_DWORD *)this & 0x40) != 0 ? 12 : 4),
        0LL);
    }
    *(_DWORD *)(*((_QWORD *)this + 3) + 24LL) |= 0x20000u;
    *(_BYTE *)(*((_QWORD *)this + 3) + 46LL) = 0;
    VIDMM_GLOBAL::EvictOneAllocation(v7, *((__int64 ****)this + 4), 0LL);
    *(_DWORD *)(*((_QWORD *)this + 3) + 24LL) &= ~0x20000u;
    *(_DWORD *)this &= 0xF81FFFFF;
    *((_QWORD *)this + 1) = 0LL;
    if ( byte_14008C2C4 < 0 )
    {
      McTemplateK0x_EtwWriteTransfer(v9, &EventEvictPageTable, v10, *((_QWORD *)this + 4));
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    v11 = *((_QWORD *)a2 + 13);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*(PRKPROCESS *)(v11 + 16), &ApcState);
    VIDMM_GLOBAL::CloseOneAllocation(
      v7,
      *((struct VIDMM_ALLOC **)this + 4),
      0LL,
      0,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1,
      0LL);
    KeUnstackDetachProcess(&ApcState);
    *((_QWORD *)this + 4) = 0LL;
  }
  v12 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)this + 3);
  if ( v12 )
  {
    VIDMM_GLOBAL::DestroyOneAllocation(v7, 0LL, v12, 0);
    *((_QWORD *)this + 3) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 5);
  if ( v13 )
  {
    operator delete(v13);
    *((_QWORD *)this + 5) = 0LL;
  }
  v14 = (void *)*((_QWORD *)this + 6);
  if ( v14 )
  {
    operator delete(v14);
    *((_QWORD *)this + 6) = 0LL;
  }
  operator delete(this);
}
