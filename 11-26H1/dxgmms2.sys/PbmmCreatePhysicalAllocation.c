/*
 * XREFs of ?PbmmCreatePhysicalAllocation@@YAJPEAUPBMM_ALLOCATOR@@PEAUVIDMM_PHYSICAL_ALLOC@@IW4PBMM_PAGE_SIZE@@2IUVIDMM_SEGMENT_PREFERENCES@@ITPBMM_PHYSICAL_ALLOC_FLAGS@@PEAPEAUPBMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     CreatePhysicalAllocation
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall PbmmCreatePhysicalAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        char a9,
        _QWORD *a10)
{
  __int64 v11; // r12
  unsigned int v12; // r15d
  unsigned int v14; // eax
  unsigned int i; // edx
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  _DWORD *v19; // rax
  _DWORD *v20; // rdi
  int v21; // eax
  int v22; // ecx
  int v23; // ebp
  _QWORD *v24; // rcx
  __int64 result; // rax
  __int64 v26; // r8

  v11 = a4;
  *a10 = 0LL;
  if ( !a3 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 85;
    return 3221225485LL;
  }
  v12 = 4096;
  if ( a6 )
  {
    v12 = a6;
  }
  if ( (a3 & 0xFFF) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 97;
    return 3221225485LL;
  }
  if ( a3 > 0xFFFFF000 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 104;
    return 3221225485LL;
  }
  if ( !a8 || (_BitScanReverse(&v14, a8), v14 >= *(_DWORD *)(a1 + 8)) )
  {
    WdLogSingleEntry1(3LL, a8);
    WdLogGlobalForLineNumber = 111;
    return 3221225485LL;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 118;
    return 3221225485LL;
  }
  for ( i = 0; i < 0x1E; i += 6 )
  {
    v16 = ((unsigned int)a7 >> i) & 0x1F;
    if ( v16 && !_bittest((const int *)&a8, (unsigned __int8)(v16 - 1)) )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 131;
      return 3221225485LL;
    }
  }
  if ( a4 > a5 )
  {
    WdLogSingleEntry2(1LL, a4, a5);
    WdLogGlobalForLineNumber = 142;
    DxgkLogInternalTriageEvent(
      v17,
      0x40000LL,
      v18,
      (__int64)L"Invalid page sizes. Recommend page size must be greater or equal to minimum page size. MinimumPageSize=%u"
                ", RecommendedPageSize=%u",
      v11,
      a5,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v19 = operator new(0x68uLL, 0x316D6250u, POOL_FLAG_PAGED);
  v20 = v19;
  if ( v19 )
  {
    memset(v19, 0, 0x68uLL);
    v21 = v20[24];
    v20[14] = a8;
    v22 = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(4 * v11)) & 0x3C;
    *((_QWORD *)v20 + 11) = a7;
    *((_QWORD *)v20 + 6) = a2;
    v23 = v22 ^ ((unsigned __int16)v22 ^ (unsigned __int16)((_WORD)a5 << 6)) & 0x3C0;
    v20[15] = a3 >> 12;
    v20[16] = v12 >> 12;
    v20[24] = v23 ^ ((unsigned __int8)v23 ^ (unsigned __int8)(2 * a9)) & 2;
    *((_QWORD *)v20 + 5) = v20 + 8;
    *((_QWORD *)v20 + 4) = v20 + 8;
    v24 = *(_QWORD **)(a1 + 136);
    if ( *v24 != a1 + 128 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v20 = a1 + 128;
    *((_QWORD *)v20 + 1) = v24;
    *v24 = v20;
    *(_QWORD *)(a1 + 136) = v20;
    result = 0LL;
    *a10 = v20;
  }
  else
  {
    _InterlockedIncrement(&dword_14008C8F8);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 151;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      v26,
      (__int64)L"Failed to allocate PBMM_PHYSICAL_ALLOC",
      151LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  return result;
}
