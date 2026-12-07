/*
 * XREFs of ?PbmmInitializeSlab@@YAJPEAUPBMM_SLAB@@PEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@_KI@Z
 * Callers:
 *     CreateSlabArray
 * Callees:
 *     ?PbmmAddPageToList@@YAXPEAUPBMM_PAGE_LIST@@PEAUPBMM_PAGE@@@Z
 *     ?PbmmAllocatePage@@YAPEAUPBMM_PAGE@@PEAUPBMM_ALLOCATOR@@@Z
 *     ?PbmmGetPageListForPage@@YAPEAUPBMM_PAGE_LIST@@PEAUPBMM_SEGMENT@@PEBUPBMM_PAGE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall PbmmInitializeSlab(
        struct PBMM_SLAB *a1,
        struct PBMM_ALLOCATOR *a2,
        struct PBMM_VIDMEM_SEGMENT *a3,
        __int64 a4,
        char a5)
{
  char *v5; // rbx
  struct PBMM_PAGE *Page; // rax
  struct PBMM_PAGE *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v14; // edx
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // eax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  struct PBMM_PAGE_LIST *PageListForPage; // rax
  struct PBMM_PAGE *v23; // r9

  v5 = (char *)a1 + 8;
  *(_QWORD *)a1 = a4;
  *((_DWORD *)a1 + 6) = a5 & 0x1F ^ *((_DWORD *)a1 + 6) & 0xFFFFFFC0;
  *((_QWORD *)a1 + 2) = (char *)a1 + 8;
  *((_QWORD *)a1 + 1) = (char *)a1 + 8;
  Page = PbmmAllocatePage(a2);
  v10 = Page;
  if ( Page )
  {
    v14 = *((_DWORD *)Page + 16) & 0x7FFFFFFF | ((*((_DWORD *)a1 + 6) & 0xFFFFFFE0) << 26);
    v15 = *((_DWORD *)Page + 17);
    v16 = *((_DWORD *)v10 + 17);
    *((_DWORD *)v10 + 16) = v14;
    v17 = (*((_DWORD *)a1 + 6) ^ v16) & 0x1F;
    *((_QWORD *)v10 + 6) = a1;
    v18 = v15 ^ v17;
    *((_DWORD *)v10 + 17) = v18;
    v19 = *((_DWORD *)a2 + 36) & 0xF;
    *((_DWORD *)v10 + 17) = v18 | 0x100000;
    *((_DWORD *)v10 + 16) = (v14 & 0xFFFFFF87 ^ (8 * v19)) & 0xFFFFFFF8;
    v20 = (_QWORD *)((char *)v10 + 32);
    v21 = *(_QWORD *)v5;
    if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 )
    {
      __fastfail(3u);
    }
    *v20 = v21;
    *((_QWORD *)v10 + 5) = v5;
    *(_QWORD *)(v21 + 8) = v20;
    *(_QWORD *)v5 = v20;
    PageListForPage = PbmmGetPageListForPage(a3, v10);
    PbmmAddPageToList(PageListForPage, v23);
    return 0LL;
  }
  else
  {
    _InterlockedIncrement(&dword_14008C904);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 69;
    DxgkLogInternalTriageEvent(
      v11,
      262145LL,
      v12,
      (__int64)L"Failed to allocate default slab page",
      69LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
