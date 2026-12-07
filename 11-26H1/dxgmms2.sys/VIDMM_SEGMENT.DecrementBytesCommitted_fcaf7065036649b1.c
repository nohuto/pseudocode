/*
 * XREFs of ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K@Z
 * Callers:
 *     ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAX_KPEAUVIDMM_PARTITION@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 * Callees:
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_SEGMENT::DecrementBytesCommitted(VIDMM_SEGMENT *this, struct VIDMM_RESOURCE_POOL *a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v9; // r8d
  VIDMM_GLOBAL *v10; // rcx
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8

  if ( *((_QWORD *)this + 11) < (unsigned __int64)(*((_QWORD *)this + 11) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 429;
    DxgkLogInternalTriageEvent(v6, 0x40000LL, v7, (__int64)L"Underflow encountered.\n", 429LL, 0LL, 0LL, 0LL);
  }
  v8 = *((unsigned __int16 *)this + 34);
  v9 = *((_DWORD *)this + 26);
  v10 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 11) -= a3;
  SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(v10, v8, v9, a2);
  if ( *((_QWORD *)SegmentGroupState + 15) < (unsigned __int64)(*((_QWORD *)SegmentGroupState + 15) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 444;
    DxgkLogInternalTriageEvent(v12, 0x40000LL, v13, (__int64)L"Underflow encountered.\n", 444LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)SegmentGroupState + 15) -= a3;
}
