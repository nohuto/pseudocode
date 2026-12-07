/*
 * XREFs of ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?SetPageTableInPde@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::ExpandZeroPte(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 a9,
        struct VIDMM_ALLOC **a10)
{
  __int64 v12; // r12
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rdi
  char v17; // al
  __int64 v18; // r10
  int v19; // r14d
  __int64 v21; // r8
  struct VIDMM_GLOBAL *v22; // [rsp+20h] [rbp-B1h]
  struct VIDMM_GLOBAL *v23; // [rsp+20h] [rbp-B1h]
  unsigned __int64 v24; // [rsp+28h] [rbp-A9h]
  unsigned __int64 v25; // [rsp+28h] [rbp-A9h]
  _QWORD v26[14]; // [rsp+50h] [rbp-81h] BYREF

  v12 = a4;
  v14 = *((_QWORD *)this + 7);
  v15 = a4;
  if ( (*(_BYTE *)(*((_QWORD *)this + 6) + 16LL * a4) & 2) == 0 )
  {
    v15 = a5;
  }
  v16 = (unsigned int)v15;
  if ( !*(_QWORD *)(v14 + 8 * v15) )
  {
    *(_QWORD *)(*((_QWORD *)this + 7) + 8LL * (unsigned int)v15) = CreatePageTable(
                                                                     a2,
                                                                     BYTE1(*(_DWORD *)this) & 0x1F,
                                                                     (unsigned int)v15 > a4,
                                                                     0);
    v14 = *((_QWORD *)this + 7);
    if ( !*(_QWORD *)(v14 + 8 * v16) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7315;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        v21,
        (__int64)L"Failed to create page table or page directory",
        7315LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  memset(v26, 0, 0x68uLL);
  v17 = *((_BYTE *)a3 + 78);
  v26[0] |= 3uLL;
  BYTE6(v26[9]) = v17;
  BYTE4(v26[9]) = *((_BYTE *)a3 + 76);
  LODWORD(v26[7]) = 6;
  LODWORD(v26[9]) = -2;
  if ( a8 < a6 )
  {
    v25 = a6 - a8;
    v23 = (struct VIDMM_GLOBAL *)(a8 << 12);
    if ( (*(_DWORD *)this & 0x20) != 0 )
    {
      v19 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
              *(void ***)(v14 + 8 * v16),
              a2,
              (const struct COMMIT_VA_STATE *)v26,
              0LL,
              v23,
              v25,
              0LL,
              0,
              a10);
      if ( v19 < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 7342;
        return (unsigned int)v19;
      }
    }
    else
    {
      v19 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
              *(VIDMM_PAGE_DIRECTORY **)(v14 + 8 * v12),
              a2,
              (const struct COMMIT_VA_STATE *)v26,
              0LL,
              (unsigned __int64)v23,
              v25,
              0LL,
              0,
              a10);
      if ( v19 < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 7359;
        return (unsigned int)v19;
      }
    }
  }
  if ( a7 >= a9 )
  {
LABEL_8:
    *(_QWORD *)(16 * v16 + *((_QWORD *)this + 6)) &= ~2uLL;
    VIDMM_PAGE_DIRECTORY::SetPageTableInPde(this, a2, v16);
    return 0LL;
  }
  v18 = *((_QWORD *)this + 7);
  v24 = a9 - a7;
  v22 = (struct VIDMM_GLOBAL *)(a7 << 12);
  if ( (*(_DWORD *)this & 0x20) != 0 )
  {
    v19 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
            *(void ***)(v18 + 8 * v16),
            a2,
            (const struct COMMIT_VA_STATE *)v26,
            0LL,
            v22,
            v24,
            0LL,
            0,
            a10);
    if ( v19 >= 0 )
    {
      goto LABEL_8;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 7379;
  }
  else
  {
    v19 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
            *(VIDMM_PAGE_DIRECTORY **)(v18 + 8 * v12),
            a2,
            (const struct COMMIT_VA_STATE *)v26,
            0LL,
            (unsigned __int64)v22,
            v24,
            0LL,
            0,
            a10);
    if ( v19 >= 0 )
    {
      goto LABEL_8;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 7396;
  }
  return (unsigned int)v19;
}
