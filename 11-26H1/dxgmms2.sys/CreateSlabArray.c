/*
 * XREFs of CreateSlabArray
 * Callers:
 *     ?PbmmCreateSegment@@YAJPEAUPBMM_ALLOCATOR@@PEBUPBMM_SEGMENT_DESC@@IPEAPEAUPBMM_SEGMENT@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PbmmCleanupSlab@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@PEAUPBMM_SLAB@@@Z
 *     ?PbmmInitializeSlab@@YAJPEAUPBMM_SLAB@@PEAUPBMM_ALLOCATOR@@PEAUPBMM_VIDMEM_SEGMENT@@_KI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSlabArray(struct PBMM_ALLOCATOR *a1, struct PBMM_VIDMEM_SEGMENT *a2, unsigned int a3)
{
  __int64 v4; // rsi
  SIZE_T v6; // rax
  struct PBMM_SLAB *v7; // rax
  struct PBMM_SLAB *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // ebp
  struct PBMM_SLAB *i; // rsi
  __int64 v15; // [rsp+20h] [rbp-38h]

  v4 = a3;
  v6 = 32LL * *((_QWORD *)a2 + 359);
  if ( !is_mul_ok(*((_QWORD *)a2 + 359), 0x20uLL) )
  {
    v6 = -1LL;
  }
  v7 = (struct PBMM_SLAB *)operator new[](v6, 0x376D6250u, POOL_FLAG_PAGED);
  *((_QWORD *)a2 + 360) = v7;
  v8 = v7;
  if ( v7 )
  {
    while ( 1 )
    {
      v12 = *((_QWORD *)a2 + 360);
      if ( v8 == (struct PBMM_SLAB *)(v12 + 32LL * *((_QWORD *)a2 + 359)) )
      {
        return 0LL;
      }
      v13 = PbmmInitializeSlab(v8, a1, a2, v4 * (((__int64)v8 - v12) >> 5) / 4096, *((_BYTE *)a2 + 2864) & 0x1F);
      if ( v13 < 0 )
      {
        break;
      }
      v8 = (struct PBMM_SLAB *)((char *)v8 + 32);
    }
    for ( i = (struct PBMM_SLAB *)*((_QWORD *)a2 + 360); i != v8; i = (struct PBMM_SLAB *)((char *)i + 32) )
    {
      PbmmCleanupSlab(a1, a2, i);
    }
    operator delete(*((void **)a2 + 360));
    result = (unsigned int)v13;
    *((_QWORD *)a2 + 360) = 0LL;
  }
  else
  {
    _InterlockedIncrement(&dword_14008C90C);
    WdLogSingleEntry1(6LL, *((_QWORD *)a2 + 359));
    v15 = *((_QWORD *)a2 + 359);
    WdLogGlobalForLineNumber = 38;
    DxgkLogInternalTriageEvent(
      v9,
      262145LL,
      v10,
      (__int64)L"Failed to allocate segment slab array. SlabCount=%I64u",
      v15,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  return result;
}
