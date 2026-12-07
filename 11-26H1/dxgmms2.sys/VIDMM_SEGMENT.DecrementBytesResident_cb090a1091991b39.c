/*
 * XREFs of ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K_N@Z
 * Callers:
 *     ?NotifyAllocationReclaimed@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAX_KPEAUVIDMM_PARTITION@@PEAUVIDMM_RESOURCE_POOL@@@Z
 * Callees:
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_SEGMENT::DecrementBytesResident(
        VIDMM_SEGMENT *this,
        struct VIDMM_RESOURCE_POOL *a2,
        __int64 a3,
        char a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8

  if ( *((_QWORD *)this + 12) < (unsigned __int64)(*((_QWORD *)this + 12) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 649;
    DxgkLogInternalTriageEvent(v8, 0x40000LL, v9, (__int64)L"Underflow encountered.\n", 649LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 12) -= a3;
  if ( *((_DWORD *)this + 102) != -1 && !a4 )
  {
    v10 = *((_QWORD *)this + 37);
    if ( v10 < v10 - a3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 664;
      DxgkLogInternalTriageEvent(v11, 0x40000LL, v12, (__int64)L"Underflow encountered.\n", 664LL, 0LL, 0LL, 0LL);
    }
    v13 = *((_QWORD *)this + 37) - a3;
    *((_QWORD *)this + 37) = v13;
    if ( v10 > qword_14008C628 && v13 <= qword_14008C628 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 1) + 40024LL))(
        *(_QWORD *)(*((_QWORD *)this + 1) + 40072LL),
        *((unsigned int *)this + 102));
    }
    if ( !*((_QWORD *)this + 37) )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentIdle(*((VIDMM_GLOBAL **)this + 1), this);
    }
  }
  SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                        *((VIDMM_GLOBAL **)this + 1),
                        *((unsigned __int16 *)this + 34),
                        (enum _D3DKMT_MEMORY_SEGMENT_GROUP)*((_DWORD *)this + 26),
                        a2);
  if ( *((_QWORD *)SegmentGroupState + 16) < (unsigned __int64)(*((_QWORD *)SegmentGroupState + 16) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 703;
    DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)L"Underflow encountered.\n", 703LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)SegmentGroupState + 16) -= a3;
}
