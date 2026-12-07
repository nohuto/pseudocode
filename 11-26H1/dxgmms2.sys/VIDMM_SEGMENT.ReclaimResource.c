/*
 * XREFs of ?ReclaimResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     ?RecommitResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?IncrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?IsLinearSegment@VIDMM_SEGMENT_BASE@@QEBA_NXZ
 *     ?ReclaimBlock@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 */

void __fastcall VIDMM_SEGMENT::ReclaimResource(VIDMM_SEGMENT *this, struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  _QWORD *v3; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbp
  unsigned int v7; // edx
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v8; // r8d
  VIDMM_GLOBAL *v9; // rcx
  struct VIDMM_RESOURCE_POOL *v10; // r9
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 v12; // rcx
  char *v13; // rax
  __int64 v14; // rdx
  char **v15; // rcx
  char *v16; // rbx
  char **v17; // rcx

  v3 = *(_QWORD **)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = v3;
    WdLogGlobalForLineNumber = 2604;
  }
  if ( g_Feature_IntelligentCarveout )
  {
    if ( !VIDMM_SEGMENT_BASE::IsLinearSegment((VIDMM_SEGMENT *)((char *)this + 8)) )
    {
      goto LABEL_8;
    }
  }
  else if ( (*((_DWORD *)this + 16) & 0x1000) != 0 )
  {
    goto LABEL_8;
  }
  VIDMM_LINEAR_POOL::ReclaimBlock(*((VIDMM_LINEAR_POOL **)this + 32), *((_QWORD **)a2 + 19));
LABEL_8:
  v5 = v3[49];
  *((_DWORD *)v3 + 18) = 2;
  *(_WORD *)(v5 + 10) = *(_WORD *)(*((_QWORD *)a2 + 9) + 72LL);
  *(_QWORD *)(v3[49] + 40LL) = *(_QWORD *)(*((_QWORD *)a2 + 9) + 24LL) + *((_QWORD *)a2 + 10);
  v6 = *((_QWORD *)a2 + 2);
  if ( g_Feature_IntelligentCarveout )
  {
    v7 = *((unsigned __int16 *)this + 34);
    v8 = *((_DWORD *)this + 26);
    v9 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    v10 = *(struct VIDMM_RESOURCE_POOL **)v3[44];
    *((_QWORD *)this + 11) += v6;
    SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(v9, v7, v8, v10);
    *((_QWORD *)SegmentGroupState + 15) += v6;
  }
  else
  {
    VIDMM_SEGMENT::IncrementBytesCommitted(this, *(struct VIDMM_PARTITION **)v3[43], v6);
  }
  ++*((_DWORD *)this + 90);
  if ( *((_DWORD *)this + 27) != 1 )
  {
    v12 = v3[45];
    if ( g_Feature_IntelligentCarveout )
    {
      if ( !v12 || _InterlockedIncrement((volatile signed __int32 *)(v12 + 44)) == 1 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)v3[44] + 72LL), *((_QWORD *)a2 + 2));
      }
    }
    else if ( !v12 || _InterlockedIncrement((volatile signed __int32 *)(v12 + 44)) == 1 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)v3[43] + 56LL), *((_QWORD *)a2 + 2));
    }
  }
  v13 = (char *)(v3 + 32);
  v14 = v3[32];
  if ( *(_QWORD **)(v14 + 8) != v3 + 32
    || (v15 = (char **)v3[33], *v15 != v13)
    || (*v15 = (char *)v14,
        v16 = (char *)this + 136,
        *(_QWORD *)(v14 + 8) = v15,
        v17 = (char **)*((_QWORD *)v16 + 1),
        *v17 != v16) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v13 = v16;
  v3[33] = v17;
  *v17 = v13;
  *((_QWORD *)v16 + 1) = v13;
}
