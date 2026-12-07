/*
 * XREFs of ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     ?ReAllocateOldResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?UncommitResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K@Z
 *     ?MarkBlockForEviction@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_SEGMENT::MarkResourcesForEviction(VIDMM_SEGMENT *this, struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  _BYTE *v3; // rbx
  VIDMM_LINEAR_POOL *v5; // rcx
  bool v6; // zf
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  VIDMM_SEGMENT *v12; // rax
  VIDMM_SEGMENT *v13; // rdx
  VIDMM_SEGMENT **v14; // rcx
  VIDMM_SEGMENT **v15; // rdx

  v3 = *(_BYTE **)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = v3;
    WdLogGlobalForLineNumber = 2721;
  }
  v5 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 32);
  if ( v5 )
  {
    VIDMM_LINEAR_POOL::MarkBlockForEviction(v5, *((_BYTE **)a2 + 19));
  }
  v6 = !g_Feature_IntelligentCarveout;
  *((_DWORD *)v3 + 18) = 1;
  v7 = *((_QWORD *)a2 + 2);
  if ( v6 )
  {
    VIDMM_SEGMENT::DecrementBytesCommitted(this, **((struct VIDMM_PARTITION ***)v3 + 43), v7);
  }
  else
  {
    VIDMM_SEGMENT::DecrementBytesCommitted(this, **((struct VIDMM_RESOURCE_POOL ***)v3 + 44), v7);
  }
  --*((_DWORD *)this + 90);
  if ( *((_DWORD *)this + 27) != 1 )
  {
    v8 = *((_QWORD *)v3 + 45);
    if ( g_Feature_IntelligentCarveout )
    {
      if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 44), 0xFFFFFFFF) != 1
        || (unsigned __int64)_InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(**((_QWORD **)v3 + 44) + 72LL),
                               -*((_QWORD *)a2 + 2)) >= *((_QWORD *)a2 + 2) )
      {
        goto LABEL_19;
      }
      WdLogSingleEntry0(1LL);
      v11 = 2757LL;
    }
    else
    {
      if ( v8 && _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 44), 0xFFFFFFFF) != 1
        || (unsigned __int64)_InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(**((_QWORD **)v3 + 43) + 56LL),
                               -*((_QWORD *)a2 + 2)) >= *((_QWORD *)a2 + 2) )
      {
        goto LABEL_19;
      }
      WdLogSingleEntry0(1LL);
      v11 = 2766LL;
    }
    WdLogGlobalForLineNumber = v11;
    DxgkLogInternalTriageEvent(v9, 0x40000LL, v10, (__int64)L"Underflow encountered.\n", v11, 0LL, 0LL, 0LL);
  }
LABEL_19:
  v12 = (VIDMM_SEGMENT *)(v3 + 256);
  v13 = (VIDMM_SEGMENT *)*((_QWORD *)v3 + 32);
  if ( *((_BYTE **)v13 + 1) != v3 + 256
    || (v14 = (VIDMM_SEGMENT **)*((_QWORD *)v3 + 33), *v14 != v12)
    || (*v14 = v13,
        *((_QWORD *)v13 + 1) = v14,
        v15 = (VIDMM_SEGMENT **)*((_QWORD *)this + 34),
        *v15 != (VIDMM_SEGMENT *)((char *)this + 264)) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v12 = (char *)this + 264;
  *((_QWORD *)v3 + 33) = v15;
  *v15 = v12;
  *((_QWORD *)this + 34) = v12;
}
