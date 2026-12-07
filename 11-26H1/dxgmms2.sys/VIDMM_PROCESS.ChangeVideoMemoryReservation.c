/*
 * XREFs of ?ChangeVideoMemoryReservation@VIDMM_PROCESS@@QEAAJKKW4_D3DKMT_MEMORY_SEGMENT_GROUP@@_K@Z
 * Callers:
 *     ?ChangeVideoMemoryReservation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@_K@Z
 * Callees:
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 */

__int64 __fastcall VIDMM_PROCESS::ChangeVideoMemoryReservation(
        VIDMM_PROCESS *this,
        unsigned int a2,
        unsigned __int16 a3,
        enum _D3DKMT_MEMORY_SEGMENT_GROUP a4,
        unsigned __int64 a5)
{
  __int64 v5; // rbx
  __int64 v7; // rdi
  const struct VIDMM_SEGMENT_GROUP_STATE *v8; // rax

  v5 = a4;
  v7 = *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * a2);
  if ( !v7 || (unsigned int)a4 > D3DKMT_MEMORY_SEGMENT_GROUP_NON_LOCAL )
  {
    return 3221225485LL;
  }
  v8 = g_Feature_IntelligentCarveout
     ? VIDMM_GLOBAL::GetSegmentGroupState(*(VIDMM_GLOBAL **)v7, a3, a4, *((struct VIDMM_RESOURCE_POOL **)this + 45))
     : VIDMM_GLOBAL::GetSegmentGroupState(*(VIDMM_GLOBAL **)v7, a3, a4, *((struct VIDMM_PARTITION **)this + 42));
  if ( a5 > *((_QWORD *)v8 + 5) )
  {
    return 3221225485LL;
  }
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8 * (v5 + 38LL * a3) + 64) = a5;
  VIDMM_GLOBAL::RequestNewBudget(*(VIDMM_GLOBAL **)v7, 1);
  return 0LL;
}
