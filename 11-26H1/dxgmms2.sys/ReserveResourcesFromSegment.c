/*
 * XREFs of ReserveResourcesFromSegment
 * Callers:
 *     ReserveResourcesForOneAllocation
 * Callees:
 *     ?PbmmAllocateOneSysMemPage@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_SYSMEM_SEGMENT@@W4PBMM_PAGE_SIZE@@IPEAPEAUPBMM_PAGE@@@Z
 *     ?PbmmAllocateOneVidMemPage@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_VIDMEM_SEGMENT@@W4PBMM_REGIONTYPE@@W4PBMM_PAGE_SIZE@@44IPEAPEAUPBMM_PAGE@@@Z
 *     ?PbmmCompleteReservePage@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_SEGMENT@@IPEAUPBMM_PAGE@@@Z
 *     ?PbmmRemovePageFromPhysicalAlloc@@YAXPEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_PAGE@@@Z
 *     ?PbmmReserveContiguousPages@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@W4PBMM_REGIONTYPE@@PEAUPBMM_PHYSICAL_ALLOC@@PEAUPBMM_RESERVE_STATE@@I@Z
 */

__int64 __fastcall ReserveResourcesFromSegment(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // r12d
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // r14
  unsigned int v13; // r8d
  __int64 v14; // r9
  int v15; // ecx
  int v16; // esi
  unsigned int i; // esi
  unsigned int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // eax
  int v23; // edx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // edi
  struct PBMM_PHYSICAL_ALLOC *v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 *v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-68h]
  __int64 v32; // [rsp+38h] [rbp-50h]
  struct PBMM_PAGE *v33; // [rsp+A8h] [rbp+20h] BYREF

  v6 = *(_DWORD *)(a4 + 60);
  if ( (*(_DWORD *)(a4 + 96) & 2) == 0 )
  {
    v12 = a5;
    while ( 1 )
    {
      v13 = *(_DWORD *)(v12 + 48);
      if ( v13 >= v6 )
      {
        break;
      }
      v14 = *(_QWORD *)(v12 + 40);
      if ( v14 == a4 + 32 || (*(_DWORD *)(v14 - 8) & 0xFFFFF) != v13 )
      {
        v16 = v6;
        if ( v14 != a4 + 32 )
        {
          v16 = *(_DWORD *)(v14 - 8) & 0xFFFFF;
        }
        for ( i = v16 - v13; i; i -= v26 )
        {
          if ( !_BitScanForward(&v19, v13 & *(_DWORD *)(a1 + 148)) )
          {
            v19 = *(_DWORD *)(a1 + 144);
          }
          v20 = *(_DWORD *)(a4 + 96);
          v21 = *(_DWORD *)(a1 + 144);
          _BitScanReverse(&v22, i);
          v33 = 0LL;
          if ( v19 >= v22 )
          {
            v19 = v22;
          }
          v23 = (v20 >> 2) & 0xF;
          if ( (*(_DWORD *)(a2 + 2864) & 0x1F) != 0 )
          {
            v24 = PbmmAllocateOneVidMemPage((struct PBMM_ALLOCATOR *)a1, a4, a2, v14, v23, v19, v21, v32, &v33);
          }
          else
          {
            v24 = PbmmAllocateOneSysMemPage((struct PBMM_ALLOCATOR *)a1, a4, a2, v19, v31, &v33);
          }
          v10 = v24;
          if ( v24 < 0 )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              *(_QWORD *)(WdLogNewEntry5_WdTrace(v25) + 24) = v24;
              WdLogGlobalForLineNumber = 484;
            }
            return v10;
          }
          v26 = 1 << ((*((_DWORD *)v33 + 16) >> 3) & 0xF);
          PbmmCompleteReservePage(
            (struct PBMM_PHYSICAL_ALLOC *)a4,
            (struct PBMM_SEGMENT *)a2,
            *(_DWORD *)(v12 + 48),
            v33);
          if ( *(_QWORD *)(v28 + 56) )
          {
            PbmmRemovePageFromPhysicalAlloc(v27, (struct PBMM_PAGE *)v28);
          }
          v29 = *(_QWORD *)(v12 + 40);
          v14 = v28 + 16;
          v30 = *(__int64 **)(v29 + 8);
          if ( *v30 != v29 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v14 = v29;
          *(_QWORD *)(v14 + 8) = v30;
          *v30 = v14;
          *(_QWORD *)(v29 + 8) = v14;
          *(_DWORD *)(v12 + 48) += v26;
          v13 = *(_DWORD *)(v12 + 48);
        }
      }
      else
      {
        v15 = (*(_DWORD *)(v14 + 48) >> 3) & 0xF;
        *(_QWORD *)(v12 + 40) = *(_QWORD *)v14;
        *(_DWORD *)(v12 + 48) = v13 + (1 << v15);
      }
    }
    return 0LL;
  }
  v9 = PbmmReserveContiguousPages((struct PBMM_ALLOCATOR *)a1, (struct PBMM_SEGMENT *)a2, a3, a4, a5);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg) + 24) = v9;
    WdLogGlobalForLineNumber = 420;
  }
  return v10;
}
