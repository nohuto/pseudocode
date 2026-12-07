/*
 * XREFs of ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@PEBUCOMMIT_VA_STATE@@_KIPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?EnsureResident@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?SetPageTableInPde@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@I@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::ExpandLargePagePteWithFix(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2,
        const struct VIDMM_PAGE_TABLE_LEVEL_DESC *a3,
        const struct COMMIT_VA_STATE *a4,
        struct VIDMM_GLOBAL *a5,
        unsigned int a6,
        struct VIDMM_ALLOC **a7)
{
  bool v10; // zf
  char v11; // r9
  VIDMM_PAGE_TABLE *PageTable; // rax
  __int64 v13; // r8
  void **v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // edi
  __int64 v18; // r12
  __int64 v19; // rdi
  _QWORD *v20; // rdx
  __int64 v21; // r9
  __int64 v22; // r13
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  _QWORD *VidMmGlobalAllocFromOwner; // rax
  unsigned __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  unsigned int v29; // r8d
  _QWORD v31[20]; // [rsp+58h] [rbp-61h] BYREF
  struct VIDMM_ALLOC *v32; // [rsp+108h] [rbp+4Fh] BYREF
  const struct VIDMM_PAGE_TABLE_LEVEL_DESC *v33; // [rsp+118h] [rbp+5Fh]
  const struct COMMIT_VA_STATE *v34; // [rsp+120h] [rbp+67h]

  v34 = a4;
  v33 = a3;
  ++*((_DWORD *)this + 1);
  v32 = 0LL;
  if ( (*(_DWORD *)this & 0x40) == 0 || (v10 = *((_BYTE *)a4 + 78) == 0, v11 = 1, v10) )
  {
    v11 = 0;
  }
  PageTable = CreatePageTable(a2, BYTE1(*(_DWORD *)this) & 0x1F, (*(_DWORD *)this & 0x40) != 0, v11);
  v14 = (void **)PageTable;
  if ( !PageTable )
  {
    _InterlockedIncrement(&dword_14008C8A8);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 6773;
    DxgkLogInternalTriageEvent(v15, 262145LL, v16, (__int64)L"Failed to create a page table", 6773LL, 0LL, 0LL, 0LL);
    v17 = -1073741801;
    goto LABEL_14;
  }
  v17 = VIDMM_PAGE_TABLE::EnsureResident(PageTable, a2, v13, &v32);
  if ( v17 >= 0 )
  {
    v18 = 8LL * a6;
    v19 = *(_QWORD *)(v18 + *((_QWORD *)this + 7));
    if ( v19 )
    {
      memset(v31, 0, 0x68uLL);
      v20 = *(_QWORD **)v19;
      v21 = *((_QWORD *)this + 6);
      v22 = 16LL * a6;
      LODWORD(v31[7]) = *(_DWORD *)(v19 + 8);
      v31[6] = v20;
      v23 = *(_QWORD *)(v21 + v22);
      v24 = v23 >> 5;
      v31[0] = v23 & 0xFFFFFFFFFFFFFBFFuLL;
      v31[2] = *(_QWORD *)(v19 + 16);
      BYTE6(v31[9]) = *((_BYTE *)a4 + 78);
      LOBYTE(v23) = (*(_DWORD *)this & 0x40) != 0;
      LODWORD(v31[9]) = v24 & 0x1F;
      BYTE4(v31[9]) = v23;
      BYTE5(v31[9]) = *((_BYTE *)v34 + 77);
      VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(v31[7], v20, 0LL);
      v28 = v27 + v22;
      if ( VidMmGlobalAllocFromOwner )
      {
        v26 = (*(_QWORD *)(v28 + 8) << 12) - *(_QWORD *)(*VidMmGlobalAllocFromOwner + 80LL);
      }
      v17 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
              v14,
              a2,
              (const struct COMMIT_VA_STATE *)v31,
              v26,
              a5,
              *((_QWORD *)v33 + 5),
              *(_QWORD *)(v28 + 8) << 12,
              0,
              &v32);
      if ( v17 < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 6846;
        goto LABEL_13;
      }
      ExFreeToPagedLookasideList(
        (PPAGED_LOOKASIDE_LIST)(*((_QWORD *)a2 + 12) + 40384LL),
        *(PVOID *)(v18 + *((_QWORD *)this + 7)));
      *(_QWORD *)(v18 + *((_QWORD *)this + 7)) = 0LL;
      *(_QWORD *)(*((_QWORD *)this + 6) + v22) &= ~0x400uLL;
    }
    v29 = a6;
    *(_QWORD *)(v18 + *((_QWORD *)this + 7)) = v14;
    VIDMM_PAGE_DIRECTORY::SetPageTableInPde(this, a2, v29);
    v17 = 0;
    goto LABEL_18;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 6789;
LABEL_13:
  VIDMM_PAGE_TABLE::DestroyPageTable((VIDMM_PAGE_TABLE *)v14, a2, (unsigned __int64)a5);
LABEL_14:
  if ( v32 )
  {
    *a7 = (struct VIDMM_ALLOC *)*((_QWORD *)this + 4);
  }
LABEL_18:
  --*((_DWORD *)this + 1);
  return (unsigned int)v17;
}
