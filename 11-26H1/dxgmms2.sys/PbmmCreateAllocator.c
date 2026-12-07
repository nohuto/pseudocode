/*
 * XREFs of ?PbmmCreateAllocator@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@IPEBUPBMM_SEGMENT_DESC@@W4PBMM_PAGE_SIZE@@PEAPEAUPBMM_ALLOCATOR@@@Z
 * Callers:
 *     InitializePhysicalAdapter
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PbmmCreateSegment@@YAJPEAUPBMM_ALLOCATOR@@PEBUPBMM_SEGMENT_DESC@@IPEAPEAUPBMM_SEGMENT@@@Z
 *     ?PbmmDestroyAllocator@@YAXPEAUPBMM_ALLOCATOR@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     ValidateSegmentDesc
 */

__int64 __fastcall PbmmCreateAllocator(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned __int64 v6; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int i; // ebx
  char *v12; // rax
  char *v13; // rdi
  SIZE_T v14; // rax
  PVOID v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // esi
  unsigned int j; // ebx
  int Segment; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8

  v6 = a2;
  *a5 = 0LL;
  if ( a2 <= 0x20 )
  {
    for ( i = 0; i < (unsigned int)v6; ++i )
    {
      if ( !ValidateSegmentDesc(i, a3 + 16LL * i) )
      {
        return 3221225485LL;
      }
    }
    v12 = (char *)operator new(0xA0uLL, 0x326D6250u, POOL_FLAG_NON_PAGED);
    v13 = v12;
    if ( v12 )
    {
      memset(v12, 0, 0xA0uLL);
      ExInitializeLookasideListEx((PLOOKASIDE_LIST_EX)(v13 + 32), 0LL, 0LL, PagedPool, 0, 0x48uLL, '3mbP', 0);
      *((_QWORD *)v13 + 17) = v13 + 128;
      *((_QWORD *)v13 + 16) = v13 + 128;
      v14 = 8 * v6;
      *(_QWORD *)v13 = a1;
      *((_DWORD *)v13 + 2) = v6;
      if ( !is_mul_ok(v6, 8uLL) )
      {
        v14 = -1LL;
      }
      *((_DWORD *)v13 + 36) = 9;
      *((_DWORD *)v13 + 37) = 511;
      v15 = operator new[](v14, 0x346D6250u, POOL_FLAG_PAGED);
      *((_QWORD *)v13 + 2) = v15;
      if ( v15 )
      {
        for ( j = 0; ; ++j )
        {
          if ( j >= (unsigned int)v6 )
          {
            *a5 = v13;
            return 0LL;
          }
          Segment = PbmmCreateSegment(
                      (struct PBMM_ALLOCATOR *)v13,
                      (const struct PBMM_SEGMENT_DESC *)(a3 + 16LL * j),
                      j,
                      (struct PBMM_SEGMENT **)(*((_QWORD *)v13 + 2) + 8LL * j));
          v18 = Segment;
          if ( Segment < 0 )
          {
            break;
          }
        }
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v21) + 24) = Segment;
          WdLogGlobalForLineNumber = 1074;
        }
      }
      else
      {
        _InterlockedIncrement(&dword_14008C900);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1061;
        DxgkLogInternalTriageEvent(
          v16,
          262145LL,
          v17,
          (__int64)L"Failed to allocate allocator segment array",
          1061LL,
          0LL,
          0LL,
          0LL);
        v18 = -1073741801;
      }
      PbmmDestroyAllocator((struct PBMM_ALLOCATOR *)v13);
    }
    else
    {
      _InterlockedIncrement(&dword_14008C8FC);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1044;
      DxgkLogInternalTriageEvent(
        v22,
        262145LL,
        v23,
        (__int64)L"Failed to allocate PBMM_ALLOCATOR",
        1044LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)-1073741801;
    }
    return v18;
  }
  else
  {
    WdLogSingleEntry1(1LL, 32LL);
    WdLogGlobalForLineNumber = 1026;
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"Segment count exceeds maximum segment count (%u)",
      32LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
