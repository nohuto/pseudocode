/*
 * XREFs of ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 * Callers:
 *     ?Init@VIDMM_APERTURE_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 *     ?Init@VIDMM_MEMORY_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 *     ?Init@VIDMM_PARTITION_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 *     ?Init@VIDMM_SYSMEM_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 * Callees:
 *     ??0VIDMM_LINEAR_POOL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?BlockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4VIDMM_POOL_BLOCK_STATE@@W4_DXGK_QUERYADAPTERINFOTYPE@@IAEA_K@Z
 *     ?Init@VIDMM_LINEAR_POOL@@QEAAJ_KEP6AXPEAX1@ZP6A_N1@Z@Z
 *     ?IsLinearSegment@VIDMM_SEGMENT_BASE@@QEBA_NXZ
 *     ?ReportSegment@VIDMM_SEGMENT@@QEBAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::Init(VIDMM_SEGMENT *this, void (*a2)(void *, void *))
{
  __int64 v4; // rdi
  bool IsLinearSegment; // al
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  unsigned int v8; // r9d
  __int64 result; // rax
  unsigned int v10; // r9d
  PHYSICAL_ADDRESS v11; // rdx
  PMDL PagesForMdl; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  const wchar_t *v16; // r9
  bool v17; // zf
  VIDMM_LINEAR_POOL *v18; // rax
  VIDMM_LINEAR_POOL *v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned __int64 v25; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v4) = 0;
  if ( g_Feature_IntelligentCarveout )
  {
    IsLinearSegment = VIDMM_SEGMENT_BASE::IsLinearSegment((VIDMM_SEGMENT *)((char *)this + 8));
    v6 = (_QWORD *)((char *)this + 80);
    v7 = (_QWORD *)((char *)this + 80);
    if ( !IsLinearSegment )
    {
LABEL_3:
      *v7 = -1LL;
      goto LABEL_4;
    }
  }
  else
  {
    v17 = (*((_DWORD *)this + 16) & 0x1000) == 0;
    v6 = (_QWORD *)((char *)this + 80);
    v7 = (_QWORD *)((char *)this + 80);
    if ( !v17 )
    {
      goto LABEL_3;
    }
  }
  if ( !*v7 )
  {
    *v6 = *((_QWORD *)this + 5) - *((_QWORD *)this + 21);
  }
  v18 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
  if ( v18 )
  {
    v19 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v18, *((void **)this + 2));
  }
  else
  {
    v19 = 0LL;
  }
  *((_QWORD *)this + 32) = v19;
  if ( !v19 )
  {
    _InterlockedIncrement(&dword_14008C770);
    WdLogSingleEntry0(6LL);
    v15 = 773LL;
    v16 = L"Couldn't allocate memory for the memory segment pool manager.\n";
    goto LABEL_18;
  }
  v20 = VIDMM_LINEAR_POOL::Init(v19, *((_QWORD *)this + 5), 1, a2, IsAllocationOffered);
  v4 = v20;
  if ( v20 < 0 )
  {
    _InterlockedIncrement(&dword_14008C774);
    WdLogSingleEntry1(6LL, v20);
    WdLogGlobalForLineNumber = 786;
    DxgkLogInternalTriageEvent(
      v21,
      262145LL,
      v22,
      (__int64)L"Failed to initialize the pool manager for this segment, NtStatus=0x%08X.\n",
      v4,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v4;
  }
LABEL_4:
  v8 = *((_DWORD *)this + 44);
  if ( !v8
    || (result = VIDMM_SEGMENT::BlockMemoryRanges((__int64)this, 6u, 12, v8, (unsigned __int64 *)this + 21),
        LODWORD(v4) = result,
        (int)result >= 0) )
  {
    v10 = *((_DWORD *)this + 45);
    if ( !v10
      || (v25 = 0LL,
          result = VIDMM_SEGMENT::BlockMemoryRanges((__int64)this, 7u, 18, v10, &v25),
          LODWORD(v4) = result,
          (int)result >= 0) )
    {
      v11 = *(PHYSICAL_ADDRESS *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 2512LL);
      *((PHYSICAL_ADDRESS *)this + 30) = v11;
      PagesForMdl = MmAllocatePagesForMdl(0LL, v11, 0LL, 0x1000uLL);
      *((_QWORD *)this + 38) = PagesForMdl;
      if ( !PagesForMdl )
      {
        _InterlockedIncrement(&dword_14008C80C);
        WdLogSingleEntry0(6LL);
        v15 = 835LL;
        v16 = L"Couldn't allocate memory for aperture dummy rotation target page.";
LABEL_18:
        WdLogGlobalForLineNumber = v15;
        DxgkLogInternalTriageEvent(v13, 262145LL, v14, (__int64)v16, v15, 0LL, 0LL, 0LL);
        return 3221225495LL;
      }
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 839;
      WdLogSingleEntry4(
        4LL,
        *((_QWORD *)this + 5),
        *((int *)this + 7),
        *((unsigned int *)this + 6),
        *((unsigned __int16 *)this + 35));
      WdLogGlobalForLineNumber = 844;
      VIDMM_SEGMENT::ReportSegment(this, v23, v24);
      return (unsigned int)v4;
    }
  }
  return result;
}
