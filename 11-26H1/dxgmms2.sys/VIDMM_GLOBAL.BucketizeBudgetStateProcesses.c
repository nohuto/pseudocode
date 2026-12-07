/*
 * XREFs of ?BucketizeBudgetStateProcesses@VIDMM_GLOBAL@@QEAAXKW4_D3DKMT_MEMORY_SEGMENT_GROUP@@@Z
 * Callers:
 *     ?AssignBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@W4_D3DKMT_MEMORY_SEGMENT_GROUP@@@Z
 * Callees:
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 */

void __fastcall VIDMM_GLOBAL::BucketizeBudgetStateProcesses(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        enum _D3DKMT_MEMORY_SEGMENT_GROUP a3)
{
  char *v3; // rsi
  char *v5; // rbx
  __int64 v8; // r9
  char *v9; // rdi
  struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  struct VIDMM_SEGMENT_GROUP_STATE *v11; // r9
  char *v12; // rdx
  char **v13; // rax

  v3 = (char *)this + 41280;
  v5 = (char *)*((_QWORD *)this + 5160);
  if ( v5 != (char *)this + 41280 )
  {
    do
    {
      v8 = *((_QWORD *)v5 - 3);
      if ( *(_QWORD *)(v8 + 72) && (VIDMM_PROCESS *)v8 != g_pVidMmSystemProcess )
      {
        v9 = v5 + 32;
        if ( g_Feature_IntelligentCarveout )
        {
          SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                                this,
                                a2,
                                a3,
                                *(struct VIDMM_RESOURCE_POOL **)(v8 + 360));
        }
        else
        {
          SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(this, a2, a3, *(struct VIDMM_PARTITION **)(v8 + 336));
        }
        v11 = SegmentGroupState;
        v12 = (char *)SegmentGroupState + 16 * (unsigned __int8)v5[138] + 144;
        v13 = (char **)*((_QWORD *)v12 + 1);
        if ( *v13 != v12 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v9 = v12;
        *((_QWORD *)v5 + 5) = v13;
        *v13 = v9;
        *((_QWORD *)v12 + 1) = v9;
        *((_DWORD *)v11 + (unsigned __int8)v5[138] + 81) += dword_140063900[(unsigned __int8)v5[136]];
      }
      v5 = *(char **)v5;
    }
    while ( v5 != v3 );
  }
}
