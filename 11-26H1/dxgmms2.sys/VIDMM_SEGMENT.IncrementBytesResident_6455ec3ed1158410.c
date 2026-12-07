/*
 * XREFs of ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K_N@Z
 * Callers:
 *     ?ReAllocateOldResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callees:
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?NotifyMemorySegmentActive@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_SEGMENT::IncrementBytesResident(
        VIDMM_SEGMENT *this,
        struct VIDMM_RESOURCE_POOL *a2,
        __int64 a3,
        char a4)
{
  unsigned __int64 v7; // rdi
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax

  *((_QWORD *)this + 12) += a3;
  if ( *((_DWORD *)this + 102) != -1 && !a4 )
  {
    v7 = *((_QWORD *)this + 37);
    *((_QWORD *)this + 37) = v7 + a3;
    if ( v7 <= qword_14008C628 && v7 + a3 > qword_14008C628 )
    {
      (*(void (__fastcall **)(_QWORD))(*((_QWORD *)this + 1) + 40008LL))(*(_QWORD *)(*((_QWORD *)this + 1) + 40072LL));
    }
    if ( !v7 )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentActive(*((VIDMM_GLOBAL **)this + 1), this);
    }
  }
  SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                        *((VIDMM_GLOBAL **)this + 1),
                        *((unsigned __int16 *)this + 34),
                        (enum _D3DKMT_MEMORY_SEGMENT_GROUP)*((_DWORD *)this + 26),
                        a2);
  *((_QWORD *)SegmentGroupState + 16) += a3;
}
