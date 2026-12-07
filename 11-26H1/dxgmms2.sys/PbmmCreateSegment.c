/*
 * XREFs of ?PbmmCreateSegment@@YAJPEAUPBMM_ALLOCATOR@@PEBUPBMM_SEGMENT_DESC@@IPEAPEAUPBMM_SEGMENT@@@Z
 * Callers:
 *     ?PbmmCreateAllocator@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@IPEBUPBMM_SEGMENT_DESC@@W4PBMM_PAGE_SIZE@@PEAPEAUPBMM_ALLOCATOR@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PbmmCreateRegion@@YAJW4PBMM_REGIONTYPE@@PEAPEAUPBMM_REGION@@@Z
 *     ?PbmmDestroySegment@@YAXPEAUPBMM_SEGMENT@@@Z
 *     CreateSlabArray
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall PbmmCreateSegment(
        struct PBMM_ALLOCATOR *a1,
        const struct PBMM_SEGMENT_DESC *a2,
        unsigned int a3,
        struct PBMM_SEGMENT **a4)
{
  __int64 v4; // rbp
  __int64 v6; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  const wchar_t *v12; // r9
  _DWORD *v13; // rax
  _DWORD *v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  _DWORD *v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  int Region; // eax
  __int64 v23; // rcx
  unsigned int v24; // esi
  __int64 v25; // rcx
  __int64 v26; // r8
  int SlabArray; // eax
  __int64 v28; // rcx

  v4 = a3;
  *a4 = 0LL;
  v6 = *(_QWORD *)a2;
  if ( a3 )
  {
    if ( !v6 )
    {
      WdLogSingleEntry0(1LL);
      v11 = 151LL;
      v12 = L"Local segment size cannot be zero";
      goto LABEL_11;
    }
    v15 = 4096 << *((_DWORD *)a1 + 36);
    if ( ((v15 - 1) & (unsigned int)v6) != 0 )
    {
      WdLogSingleEntry1(1LL, v6);
      v11 = *(_QWORD *)a2;
      v12 = L"Segment size (%I64u) must be a multiple of 2MB";
      WdLogGlobalForLineNumber = 160;
      goto LABEL_12;
    }
    v19 = operator new(0xB58uLL, 0x356D6250u, POOL_FLAG_PAGED);
    v14 = v19;
    if ( !v19 )
    {
LABEL_8:
      _InterlockedIncrement(&dword_14008C910);
      WdLogSingleEntry1(6LL, v4);
      WdLogGlobalForLineNumber = 188;
      DxgkLogInternalTriageEvent(
        v16,
        262145LL,
        v17,
        (__int64)L"Failed to allocate PBMM_SEGMENT, SegmentIndex=%u",
        v4,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    memset(v19, 0, 0xB58uLL);
  }
  else
  {
    if ( v6 )
    {
      WdLogSingleEntry0(1LL);
      v11 = 169LL;
      v12 = L"Sysmem segment size must be zero";
LABEL_11:
      WdLogGlobalForLineNumber = v11;
LABEL_12:
      DxgkLogInternalTriageEvent(v9, 0x40000LL, v10, (__int64)v12, v11, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    v13 = operator new(0xB58uLL, 0x356D6250u, POOL_FLAG_PAGED);
    v14 = v13;
    if ( v13 )
    {
      memset(v13, 0, 0xB58uLL);
    }
    else
    {
      v14 = 0LL;
    }
    v15 = 0;
    if ( !v14 )
    {
      goto LABEL_8;
    }
  }
  *(_QWORD *)v14 = *(_QWORD *)a2 >> 12;
  v20 = v14[716];
  *((_QWORD *)v14 + 1) = a1;
  v21 = v20 ^ ((unsigned __int8)v4 ^ (unsigned __int8)v20) & 0x1Fu;
  v14[716] = v21;
  if ( !(_DWORD)v4 )
  {
    *((_QWORD *)v14 + 362) = 0LL;
    *((_QWORD *)v14 + 361) = v14 + 720;
    *((_QWORD *)v14 + 360) = v14 + 720;
LABEL_19:
    *a4 = (struct PBMM_SEGMENT *)v14;
    return 0LL;
  }
  Region = PbmmCreateRegion(v21, (_QWORD *)v14 + 361);
  if ( Region < 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg) + 24) = Region;
      WdLogGlobalForLineNumber = 210;
    }
    goto LABEL_23;
  }
  if ( (*((_DWORD *)a2 + 3) & 1) != 0 && (int)PbmmCreateRegion(v23, (_QWORD *)v14 + 362) < 0 )
  {
    _InterlockedIncrement(&dword_14008C908);
    WdLogSingleEntry1(6LL, 2LL);
    WdLogGlobalForLineNumber = 221;
    DxgkLogInternalTriageEvent(
      v25,
      262145LL,
      v26,
      (__int64)L"Failed to allocate PBMM_REGION for protected segment region",
      2LL,
      0LL,
      0LL,
      0LL);
LABEL_23:
    v24 = -1073741801;
    goto LABEL_30;
  }
  *((_QWORD *)v14 + 359) = *(_QWORD *)a2 / (unsigned __int64)v15;
  SlabArray = CreateSlabArray(a1, (struct PBMM_VIDMEM_SEGMENT *)v14, v15);
  v24 = SlabArray;
  if ( SlabArray >= 0 )
  {
    goto LABEL_19;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v28) + 24) = SlabArray;
    WdLogGlobalForLineNumber = 233;
  }
LABEL_30:
  PbmmDestroySegment((struct PBMM_SEGMENT *)v14);
  return v24;
}
