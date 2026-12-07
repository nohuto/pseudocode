/*
 * XREFs of ?GetNumBytesToTrim@VIDMM_PROCESS_BUDGET_STATE@@QEAAXPEA_K_N1PEAVVIDMM_GLOBAL@@K@Z
 * Callers:
 *     ?GetNumBytesToTrim@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXPEA_K_N1@Z
 * Callees:
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 */

void __fastcall VIDMM_PROCESS_BUDGET_STATE::GetNumBytesToTrim(
        VIDMM_PROCESS_BUDGET_STATE *this,
        unsigned __int64 *a2,
        char a3,
        unsigned __int8 a4,
        struct VIDMM_GLOBAL *a5,
        unsigned int a6)
{
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v6; // edi
  char *v10; // r13
  __int64 *v11; // rbx
  __int64 v12; // r9
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 *v14; // rcx
  __int64 *v15; // rdx
  unsigned __int64 v16; // rax
  _QWORD *v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-38h] BYREF
  __int64 v23; // [rsp+28h] [rbp-30h]

  v6 = D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL;
  *a2 = 0LL;
  v10 = (char *)this + 32 * (a4 ^ 1LL);
  v11 = 0LL;
  do
  {
    if ( a3 )
    {
      v12 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      if ( g_Feature_IntelligentCarveout )
      {
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(a5, a6, v6, *(struct VIDMM_RESOURCE_POOL **)(v12 + 360));
      }
      else
      {
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(a5, a6, v6, *(struct VIDMM_PARTITION **)(v12 + 336));
      }
      v14 = &v22;
      v15 = v11;
      v16 = *((_QWORD *)SegmentGroupState + 3);
    }
    else
    {
      v16 = *(_QWORD *)((char *)this + (_QWORD)v11 + 24);
      v15 = &v22;
      v14 = v11;
    }
    v17 = (__int64 *)((char *)v14 + (_QWORD)v15);
    *(__int64 *)((char *)v14 + (_QWORD)v15) = v16;
    v18 = *(_QWORD *)&v10[(_QWORD)v11 + 72];
    if ( v18 <= v16 )
    {
      *v17 = v16 - v18;
    }
    else
    {
      v19 = v18 - v16;
      v20 = *a2;
      if ( *a2 <= v19 )
      {
        v20 = v19;
      }
      *a2 = v20;
    }
    ++v6;
    ++v11;
  }
  while ( v6 < 2 );
  if ( !*a2 )
  {
    v21 = *((_QWORD *)v10 + 11);
    if ( v21 > v23 + v22 )
    {
      *a2 = v21 - (v23 + v22);
    }
  }
}
