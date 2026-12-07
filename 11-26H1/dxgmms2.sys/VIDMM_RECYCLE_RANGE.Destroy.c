/*
 * XREFs of ?Destroy@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 * Callers:
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 * Callees:
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 */

void __fastcall VIDMM_RECYCLE_RANGE::Destroy(VIDMM_RECYCLE_RANGE *this)
{
  __int64 v2; // rdi
  __int64 *v3; // rdx
  VIDMM_RECYCLE_BLOCK *v4; // rcx
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  WdLogSingleEntry1(4LL, (__int64)this);
  v2 = *((_QWORD *)this + 9);
  WdLogGlobalForLineNumber = 1109;
  v3 = *(__int64 **)(v2 + 152);
  if ( v3 )
  {
    v6 = *v3;
    v7 = 144 * v3[1];
    *(_DWORD *)(v7 + v6) = 1;
    *(_QWORD *)(v7 + v6 + 8) = this;
    RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v7 + v6 + 16), 0LL);
    ++*(_QWORD *)(*(_QWORD *)(v2 + 152) + 8LL);
    v8 = *(_QWORD *)(v2 + 152);
    if ( *(_QWORD *)(v8 + 8) == *(_QWORD *)(v8 + 48) )
    {
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_BYTE *)(*(_QWORD *)(v2 + 152) + 16LL) = 1;
    }
  }
  v4 = (VIDMM_RECYCLE_BLOCK *)*((_QWORD *)this + 9);
  v5 = (*(_QWORD *)v4)-- == 1LL;
  if ( v5 && !*((_QWORD *)v4 + 1) && v4 )
  {
    VIDMM_RECYCLE_BLOCK::`scalar deleting destructor'(v4);
  }
  *((_BYTE *)this + 168) = 1;
}
