/*
 * XREFs of ?QueryVideoMemoryInfo@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@KKW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K22222@Z
 * Callers:
 *     ?QueryProcessSegmentGroupStatistics@VIDMM_GLOBAL@@QEAAJGW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_GROUP_INFORMATION@@@Z
 *     ?QueryVideoMemoryInfo@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K222@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetProcessBudgetBandAndVisibility@VIDMM_GLOBAL@@QEAAXPEAVDXGPROCESS@@PEAW4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_BUDGET_VISIBILITY_STATE@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 */

__int64 __fastcall VIDMM_PROCESS::QueryVideoMemoryInfo(
        VIDMM_PROCESS *this,
        struct VIDMM_GLOBAL *a2,
        unsigned int a3,
        unsigned int a4,
        enum _D3DKMT_MEMORY_SEGMENT_GROUP a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8,
        unsigned __int64 *a9,
        unsigned __int64 *a10,
        unsigned __int64 *a11)
{
  __int64 v11; // rsi
  __int64 v15; // r14
  struct DXGPROCESS *v16; // rdx
  const struct VIDMM_SEGMENT_GROUP_STATE *v17; // rax
  const struct VIDMM_SEGMENT_GROUP_STATE *v18; // rax
  struct VIDMM_SEGMENT_GROUP_STATE *v19; // rax
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v20; // r8d
  __int64 v21; // rbx
  bool v22; // r13
  VIDMM_GLOBAL *v23; // rcx
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 *v25; // rax
  char *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  _BYTE v30[8]; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v31[24]; // [rsp+28h] [rbp-18h] BYREF

  v11 = a5;
  if ( (unsigned int)a5 <= D3DKMT_MEMORY_SEGMENT_GROUP_NON_LOCAL )
  {
    v15 = *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * a3);
    if ( v15 )
    {
      v20 = a5;
      v21 = 304LL * (unsigned __int16)a4 + 8 + *(_QWORD *)(v15 + 8);
      v22 = g_Feature_IntelligentCarveout;
      *a6 = *(_QWORD *)(v21 + 8LL * (int)a5 + 24);
      v23 = *(VIDMM_GLOBAL **)v15;
      if ( v22 )
      {
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                              v23,
                              a4,
                              v20,
                              *((struct VIDMM_RESOURCE_POOL **)this + 45));
      }
      else
      {
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(v23, a4, v20, *((struct VIDMM_PARTITION **)this + 42));
      }
      *a8 = *((_QWORD *)SegmentGroupState + 5);
      *a9 = *(_QWORD *)(v21 + 8 * v11 + 56);
      if ( a10 )
      {
        v25 = (__int64 *)(v21 + 256);
        v26 = (char *)a10 - v21;
        v27 = 5LL;
        do
        {
          if ( !v22 && (_DWORD)v11 )
          {
            v28 = 0LL;
          }
          else
          {
            v28 = *v25;
          }
          *(_QWORD *)&v26[(_QWORD)v25++ - 256] = v28;
          --v27;
        }
        while ( v27 );
        *a11 = *(_QWORD *)(v21 + 8 * v11 + 200);
      }
      DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v31, (struct _KTHREAD **)(v15 + 144));
      *a7 = *(_QWORD *)(v21 + 8 * v11 + 136);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
      return 0LL;
    }
    if ( !a10 )
    {
      v16 = (struct DXGPROCESS *)*((_QWORD *)this + 9);
      LOBYTE(a5) = 0;
      v30[0] = 0;
      VIDMM_GLOBAL::GetProcessBudgetBandAndVisibility(
        this,
        v16,
        (enum VIDMM_BUDGET_PRIORITY_BAND *)&a5,
        (enum VIDMM_BUDGET_VISIBILITY_STATE *)v30);
      if ( g_Feature_IntelligentCarveout )
      {
        v17 = VIDMM_GLOBAL::GetSegmentGroupState(
                a2,
                a4,
                (enum _D3DKMT_MEMORY_SEGMENT_GROUP)v11,
                *((struct VIDMM_RESOURCE_POOL **)this + 45));
        *a6 = *((_QWORD *)v17 + 3 * (unsigned __int8)a5 + v30[0] + 6);
        v18 = VIDMM_GLOBAL::GetSegmentGroupState(
                a2,
                a4,
                (enum _D3DKMT_MEMORY_SEGMENT_GROUP)v11,
                *((struct VIDMM_RESOURCE_POOL **)this + 45));
      }
      else
      {
        v19 = VIDMM_GLOBAL::GetSegmentGroupState(
                a2,
                a4,
                (enum _D3DKMT_MEMORY_SEGMENT_GROUP)v11,
                *((struct VIDMM_PARTITION **)this + 42));
        *a6 = *((_QWORD *)v19 + 3 * (unsigned __int8)a5 + v30[0] + 6);
        v18 = VIDMM_GLOBAL::GetSegmentGroupState(
                a2,
                a4,
                (enum _D3DKMT_MEMORY_SEGMENT_GROUP)v11,
                *((struct VIDMM_PARTITION **)this + 42));
      }
      *a8 = *((_QWORD *)v18 + 5);
      *a9 = 0LL;
      *a7 = 0LL;
      return 0LL;
    }
  }
  return 3221225485LL;
}
