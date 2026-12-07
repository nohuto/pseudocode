/*
 * XREFs of ?PbmmReserveContiguousPages@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@W4PBMM_REGIONTYPE@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_RESERVE_STATE@@I@Z
 * Callers:
 *     ReserveResourcesFromSegment
 * Callees:
 *     ?PbmmCompleteReservePage@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_SEGMENT@@IPEAUPBMM_PAGE@@@Z
 *     ?PbmmGetPageListForPage@@YAPEAUPBMM_PAGE_LIST@@PEAUPBMM_SEGMENT@@PEBUPBMM_PAGE@@@Z
 *     ?PbmmRemovePageFromList@@YAXPEAUPBMM_PAGE_LIST@@PEAUPBMM_PAGE@@@Z
 *     ?PbmmRemovePageFromPhysicalAlloc@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@@Z
 *     FindContiguousPageRun
 *     GetNextPage
 *     TrimContiguousRun
 */

__int64 __fastcall PbmmReserveContiguousPages(
        struct PBMM_ALLOCATOR *a1,
        struct PBMM_SEGMENT *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // ebx
  __int64 result; // rax
  unsigned int v10; // r9d
  __int64 v11; // r13
  const struct PBMM_PAGE *NextPage; // r9
  unsigned int v13; // edx
  __int64 v14; // r15
  __int64 v15; // r14
  struct PBMM_PAGE_LIST *PageListForPage; // rax
  struct PBMM_PAGE ***v17; // r9
  struct PBMM_PAGE *v18; // rdx
  struct PBMM_PHYSICAL_ALLOC *v19; // rcx
  __int64 v20; // r9
  __int64 **v21; // rcx
  __int64 *v22; // rax
  int v23; // ebx
  __int64 v24; // r9
  int v25; // [rsp+20h] [rbp-40h]
  __int64 v26[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+40h] BYREF
  struct PBMM_PAGE *v28; // [rsp+A8h] [rbp+48h] BYREF

  v27 = a3;
  v5 = *(_DWORD *)(a4 + 60);
  if ( *(_DWORD *)(a4 + 68) == v5 )
  {
    *(_DWORD *)(a5 + 48) = v5;
    return 0LL;
  }
  v10 = *(_DWORD *)(a4 + 64);
  v28 = 0LL;
  v26[0] = 0LL;
  v27 = 0;
  result = FindContiguousPageRun((__int64)a1, (__int64)a2, a3, v10, v25, a4, &v28, v26, &v27);
  if ( (int)result >= 0 )
  {
    v11 = v26[0];
    NextPage = v28;
    v13 = **(_DWORD **)(v26[0] + 48)
        + ((*(_DWORD *)(v26[0] + 68) >> 5) & 0x7FFF)
        + (1 << ((*(_DWORD *)(v26[0] + 64) >> 3) & 0xF))
        - (**((_DWORD **)v28 + 6)
         + ((*((_DWORD *)v28 + 17) >> 5) & 0x7FFF)
         + v27)
        - v5;
    if ( !v27 && !v13 )
    {
LABEL_10:
      v14 = a5;
      v15 = a4 + 32;
      while ( 1 )
      {
        PageListForPage = PbmmGetPageListForPage(a2, NextPage);
        PbmmRemovePageFromList(PageListForPage, v17);
        if ( *(_QWORD *)(v20 + 56) )
        {
          PbmmRemovePageFromPhysicalAlloc(v19, v18);
        }
        v21 = *(__int64 ***)(a4 + 40);
        v22 = (__int64 *)(v20 + 16);
        if ( *v21 != (__int64 *)v15 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v20 + 24) = v21;
        *v22 = v15;
        *v21 = v22;
        *(_QWORD *)(a4 + 40) = v22;
        v23 = 1 << ((*(_DWORD *)(v20 + 64) >> 3) & 0xF);
        PbmmCompleteReservePage((struct PBMM_PHYSICAL_ALLOC *)a4, a2, *(_DWORD *)(v14 + 48), (struct PBMM_PAGE *)v20);
        *(_DWORD *)(v14 + 48) += v23;
        if ( v24 == v11 )
        {
          break;
        }
        NextPage = (const struct PBMM_PAGE *)GetNextPage((__int64)a2, v24);
      }
      return 0LL;
    }
    result = TrimContiguousRun(a1, a2, v27, v13, &v28, v26);
    if ( (int)result >= 0 )
    {
      NextPage = v28;
      v11 = v26[0];
      goto LABEL_10;
    }
  }
  return result;
}
