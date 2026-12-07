/*
 * XREFs of ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?SetPageTableInPde@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@I@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::ExpandLargePagePte(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2,
        const struct VIDMM_PAGE_TABLE_LEVEL_DESC *a3,
        const struct COMMIT_VA_STATE *a4,
        struct VIDMM_GLOBAL *a5,
        unsigned int a6,
        struct VIDMM_ALLOC **a7)
{
  char v12; // r14
  __int64 v13; // rbx
  _QWORD *v14; // rdx
  __int64 v15; // r11
  __int64 v16; // r15
  int v17; // r9d
  unsigned __int64 v18; // rcx
  char v19; // bl
  char v20; // al
  unsigned __int64 v21; // rbp
  _QWORD *VidMmGlobalAllocFromOwner; // rax
  char v23; // r9
  char v24; // r10^1
  __int64 v25; // r11
  char v26; // r9
  struct VIDMM_PAGE_TABLE *PageTable; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // ebp
  struct VIDMM_ALLOC *v31; // rcx
  __int64 v32; // [rsp+50h] [rbp-A8h]
  _QWORD v33[14]; // [rsp+60h] [rbp-98h] BYREF

  if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
  {
    return VIDMM_PAGE_DIRECTORY::ExpandLargePagePteWithFix(this, a2, a3, a4, a5, a6, a7);
  }
  v12 = *((_BYTE *)a4 + 78);
  v13 = *(_QWORD *)(8LL * a6 + *((_QWORD *)this + 7));
  v32 = 8LL * a6;
  memset(v33, 0, 0x68uLL);
  v14 = *(_QWORD **)v13;
  v15 = *((_QWORD *)this + 6);
  v16 = 16LL * a6;
  v17 = *(_DWORD *)this >> 6;
  LODWORD(v33[7]) = *(_DWORD *)(v13 + 8);
  v33[6] = v14;
  v18 = *(_QWORD *)(v15 + v16);
  BYTE6(v33[9]) = v12;
  v33[0] = v18 & 0xFFFFFFFFFFFFFBFFuLL;
  v33[2] = *(_QWORD *)(v13 + 16);
  v19 = v17 & 1;
  v20 = *((_BYTE *)a4 + 77);
  v21 = 0LL;
  LODWORD(v33[9]) = (v18 >> 5) & 0x1F;
  BYTE5(v33[9]) = v20;
  BYTE4(v33[9]) = v17 & 1;
  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(v33[7], v14);
  if ( VidMmGlobalAllocFromOwner )
  {
    v21 = (*(_QWORD *)(v25 + v16 + 8) << 12) - *(_QWORD *)(*VidMmGlobalAllocFromOwner + 80LL);
  }
  if ( (v23 & 1) == 0 || (v26 = 1, v12) )
  {
    v26 = 0;
  }
  PageTable = CreatePageTable(a2, v24 & 0x1F, v19, v26);
  if ( PageTable )
  {
    v30 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
            (void **)PageTable,
            a2,
            (const struct COMMIT_VA_STATE *)v33,
            v21,
            a5,
            *((_QWORD *)a3 + 5),
            *(_QWORD *)(v16 + *((_QWORD *)this + 6) + 8) << 12,
            0,
            a7);
    if ( v30 >= 0 )
    {
      ExFreeToPagedLookasideList(
        (PPAGED_LOOKASIDE_LIST)(*((_QWORD *)a2 + 12) + 40384LL),
        *(PVOID *)(v32 + *((_QWORD *)this + 7)));
      *(_QWORD *)(v32 + *((_QWORD *)this + 7)) = 0LL;
      *(_QWORD *)(v32 + *((_QWORD *)this + 7)) = PageTable;
      *(_QWORD *)(v16 + *((_QWORD *)this + 6)) &= ~0x400uLL;
      VIDMM_PAGE_DIRECTORY::SetPageTableInPde(this, a2, a6);
      return 0LL;
    }
    else
    {
      WdLogSingleEntry0(3LL);
      v31 = (struct VIDMM_ALLOC *)*((_QWORD *)PageTable + 4);
      WdLogGlobalForLineNumber = 6720;
      if ( *a7 == v31 )
      {
        *a7 = (struct VIDMM_ALLOC *)*((_QWORD *)this + 4);
      }
      VIDMM_PAGE_TABLE::DestroyPageTable(PageTable, a2, (unsigned __int64)a5);
      return (unsigned int)v30;
    }
  }
  else
  {
    _InterlockedIncrement(&dword_14008C8A8);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 6701;
    DxgkLogInternalTriageEvent(v28, 262145LL, v29, (__int64)L"Failed to create a page table", 6701LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
}
