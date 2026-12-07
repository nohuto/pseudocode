/*
 * XREFs of ?PbmmSplitPage@@YAPEAUPBMM_PAGE@@PEAUPBMM_ALLOCATOR@@PEAUPBMM_SEGMENT@@PEAU1@@Z
 * Callers:
 *     ReserveAndSplitPage
 *     SplitAndAddPages
 * Callees:
 *     ?PbmmAdjustSegmentStatisticsForSplit@@YAXPEAUPBMM_SEGMENT@@PEBUPBMM_PAGE@@@Z
 *     ?PbmmAllocatePage@@YAPEAUPBMM_PAGE@@PEAUPBMM_ALLOCATOR@@@Z
 *     DxgkLogInternalTriageEvent
 */

struct PBMM_PAGE *__fastcall PbmmSplitPage(struct PBMM_ALLOCATOR *a1, struct PBMM_SEGMENT *a2, struct PBMM_PAGE *a3)
{
  struct PBMM_PAGE *Page; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v9; // edx
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax

  Page = PbmmAllocatePage(a1);
  if ( !Page )
  {
    _InterlockedIncrement(&dword_14008C904);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 85;
    DxgkLogInternalTriageEvent(v6, 262145LL, v7, (__int64)L"Failed to split a page", 85LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
  PbmmAdjustSegmentStatisticsForSplit(a2, a3);
  *((_DWORD *)a3 + 16) ^= ((unsigned __int8)*((_DWORD *)a3 + 16) ^ (unsigned __int8)(8 * (*((_DWORD *)a3 + 16) >> 3) - 8)) & 0x78;
  *(_OWORD *)Page = *(_OWORD *)a3;
  *((_OWORD *)Page + 1) = *((_OWORD *)a3 + 1);
  *((_OWORD *)Page + 2) = *((_OWORD *)a3 + 2);
  *((_OWORD *)Page + 3) = *((_OWORD *)a3 + 3);
  *((_QWORD *)Page + 8) = *((_QWORD *)a3 + 8);
  v9 = *((_DWORD *)Page + 17);
  *((_DWORD *)Page + 16) ^= (*((_DWORD *)Page + 16) ^ (*((_DWORD *)a3 + 16)
                                                     + (2048 << ((*((_DWORD *)Page + 16) >> 3) & 0xF)))) & 0x7FFFF800;
  v10 = (_QWORD *)((char *)a3 + 32);
  *((_DWORD *)Page + 17) = v9 ^ (v9 ^ (*((_DWORD *)a3 + 17) + (32 << ((*((_DWORD *)a3 + 16) >> 3) & 0xF)))) & 0xFFFE0;
  v11 = (_QWORD *)((char *)Page + 32);
  v12 = *((_QWORD *)a3 + 4);
  if ( *(struct PBMM_PAGE **)(v12 + 8) != (struct PBMM_PAGE *)((char *)a3 + 32) )
  {
    goto LABEL_8;
  }
  *v11 = v12;
  *((_QWORD *)Page + 5) = v10;
  *(_QWORD *)(v12 + 8) = v11;
  *v10 = v11;
  if ( *((_QWORD *)a3 + 7) )
  {
    v13 = (_QWORD *)((char *)a3 + 16);
    v14 = *((_QWORD *)a3 + 2);
    v15 = (_QWORD *)((char *)Page + 16);
    if ( *(struct PBMM_PAGE **)(v14 + 8) == (struct PBMM_PAGE *)((char *)a3 + 16) )
    {
      *v15 = v14;
      *((_QWORD *)Page + 3) = v13;
      *(_QWORD *)(v14 + 8) = v15;
      *v13 = v15;
      return Page;
    }
LABEL_8:
    __fastfail(3u);
  }
  return Page;
}
