/*
 * XREFs of ?ReAllocateOldResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 * Callers:
 *     CancelAllReclaimedAllocationsInList
 * Callees:
 *     ?AllocateAt@VIDMM_LINEAR_POOL@@QEAAJT_LARGE_INTEGER@@_KPEAUVIDMM_PHYSICAL_ALLOC@@PEAPEAX@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?IncrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K_N@Z
 *     ?IsLinearSegment@VIDMM_SEGMENT_BASE@@QEBA_NXZ
 *     ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     McTemplateK0pqx_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_SEGMENT::ReAllocateOldResource(VIDMM_SEGMENT *this, union _LARGE_INTEGER *a2)
{
  __int64 QuadPart; // rsi
  __int64 v5; // rax
  __int64 v6; // r8
  char v7; // r9
  VIDMM_SEGMENT_BASE *v8; // r14
  union _LARGE_INTEGER v9; // rbx
  unsigned int v10; // edx
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v11; // r8d
  struct VIDMM_RESOURCE_POOL *v12; // r9
  VIDMM_GLOBAL *v13; // rcx
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // r8
  union _LARGE_INTEGER v19; // rdx
  VIDMM_LINEAR_POOL *v20; // rcx
  int v21; // ebx
  VIDMM_SEGMENT *v22; // rax
  VIDMM_SEGMENT *v23; // rcx
  VIDMM_SEGMENT **v24; // rdx
  VIDMM_SEGMENT **v25; // rdx
  void *v26; // [rsp+50h] [rbp+8h] BYREF

  QuadPart = a2->QuadPart;
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 32) = QuadPart;
    WdLogGlobalForLineNumber = 2832;
  }
  v6 = a2[2].QuadPart;
  v7 = (*(_DWORD *)(QuadPart + 24) & 8) != 0;
  if ( g_Feature_IntelligentCarveout )
  {
    VIDMM_SEGMENT::IncrementBytesResident(this, **(struct VIDMM_RESOURCE_POOL ***)(QuadPart + 352), v6, v7);
    v8 = (VIDMM_SEGMENT *)((char *)this + 8);
    v9 = a2[2];
    v10 = *((unsigned __int16 *)this + 34);
    v11 = *((_DWORD *)this + 26);
    v12 = **(struct VIDMM_RESOURCE_POOL ***)(QuadPart + 352);
    v13 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    *((_QWORD *)this + 11) += v9.QuadPart;
    SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(v13, v10, v11, v12);
    *((_QWORD *)SegmentGroupState + 15) += v9.QuadPart;
  }
  else
  {
    VIDMM_SEGMENT::IncrementBytesResident(this, **(struct VIDMM_PARTITION ***)(QuadPart + 344), v6, v7);
    VIDMM_SEGMENT::IncrementBytesCommitted(this, **(struct VIDMM_PARTITION ***)(QuadPart + 344), a2[2].QuadPart);
    v8 = (VIDMM_SEGMENT *)((char *)this + 8);
  }
  ++*((_DWORD *)this + 90);
  ++*((_DWORD *)this + 91);
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0pqx_EtwWriteTransfer(
      (unsigned __int16)(*((_WORD *)this + 35) + 1),
      &TotalBytesResidentInSegment,
      v15,
      *(_QWORD *)(*(_QWORD *)v8 + 24LL),
      (unsigned __int16)(*((_WORD *)this + 35) + 1),
      *((_QWORD *)this + 12));
  }
  if ( *((_DWORD *)v8 + 25) != 1 )
  {
    v16 = *(_QWORD *)(QuadPart + 360);
    if ( g_Feature_IntelligentCarveout )
    {
      if ( v16 )
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)(v16 + 44)) == 1 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(QuadPart + 352) + 72LL), a2[2].QuadPart);
        }
        if ( _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(QuadPart + 360) + 40LL)) != 1 )
        {
          goto LABEL_24;
        }
      }
      else
      {
        _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(QuadPart + 352) + 72LL), a2[2].QuadPart);
      }
      _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(QuadPart + 352) + 80LL), a2[2].QuadPart);
    }
    else
    {
      if ( v16 )
      {
        if ( _InterlockedIncrement((volatile signed __int32 *)(v16 + 44)) == 1 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(QuadPart + 344) + 56LL), a2[2].QuadPart);
        }
        if ( _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(QuadPart + 360) + 40LL)) != 1 )
        {
          goto LABEL_24;
        }
      }
      else
      {
        _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(QuadPart + 344) + 56LL), a2[2].QuadPart);
      }
      _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(QuadPart + 344) + 64LL), a2[2].QuadPart);
    }
LABEL_24:
    *(_QWORD *)(*((_QWORD *)this + 1) + 40304LL) += a2[2].QuadPart;
  }
  v17 = *((_DWORD *)this + 16);
  v18 = *(LONGLONG *)((char *)&a2->QuadPart + ((v17 & 0x20 | 0x40uLL) >> 2));
  if ( !g_Feature_IntelligentCarveout )
  {
    if ( (v17 & 0x1000) == 0 )
    {
      goto LABEL_27;
    }
    v21 = 0;
LABEL_32:
    a2[19].QuadPart = -1LL;
    goto LABEL_33;
  }
  if ( !VIDMM_SEGMENT_BASE::IsLinearSegment(v8) )
  {
    v21 = 0;
    if ( *((_DWORD *)this + 27) == 3 )
    {
      a2[19].QuadPart = -2LL;
      goto LABEL_33;
    }
    goto LABEL_32;
  }
LABEL_27:
  v19 = a2[10];
  v20 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 32);
  v26 = 0LL;
  v21 = VIDMM_LINEAR_POOL::AllocateAt(v20, v19, v18, (struct VIDMM_PHYSICAL_ALLOC *)a2, &v26);
  a2[19].QuadPart = (LONGLONG)v26;
LABEL_33:
  v22 = (VIDMM_SEGMENT *)(QuadPart + 256);
  v23 = *(VIDMM_SEGMENT **)(QuadPart + 256);
  if ( *((_QWORD *)v23 + 1) != QuadPart + 256
    || (v24 = *(VIDMM_SEGMENT ***)(QuadPart + 264), *v24 != v22)
    || (*v24 = v23,
        *((_QWORD *)v23 + 1) = v24,
        v25 = (VIDMM_SEGMENT **)*((_QWORD *)this + 18),
        *v25 != (VIDMM_SEGMENT *)((char *)this + 136)) )
  {
LABEL_38:
    __fastfail(3u);
  }
  *(_QWORD *)v22 = (char *)this + 136;
  *(_QWORD *)(QuadPart + 264) = v25;
  *v25 = v22;
  *((_QWORD *)this + 18) = v22;
  VIDMM_SEGMENT::MarkResourcesForEviction(this, (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2);
  if ( v21 < 0 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 6LL, QuadPart, v21, 0LL);
    WdLogGlobalForLineNumber = 217;
    goto LABEL_38;
  }
}
