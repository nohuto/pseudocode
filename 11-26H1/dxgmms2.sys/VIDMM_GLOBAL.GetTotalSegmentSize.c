/*
 * XREFs of ?GetTotalSegmentSize@VIDMM_GLOBAL@@QEBAXIPEA_K00000@Z
 * Callers:
 *     VidMmGetTotalSegmentSize
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 */

void __fastcall VIDMM_GLOBAL::GetTotalSegmentSize(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8)
{
  unsigned __int64 v8; // rbx
  unsigned __int64 *v10; // r15
  __int64 v12; // r13
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r14
  unsigned int v16; // r10d
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rsi
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // r9
  __int64 v24; // rax
  int v25; // ecx
  int v26; // eax
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  struct VIDMM_PARTITION *v29; // rdi
  struct VIDMM_RESOURCE_POOL *v30; // rsi
  bool v31; // zf
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 v36; // rdi
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rax
  int v39; // ecx
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rbx
  struct VIDMM_RESOURCE_POOL *v41; // r9
  const struct VIDMM_SEGMENT_GROUP_STATE *v42; // rax
  struct VIDMM_PARTITION *v43; // r9

  v8 = 0LL;
  v10 = a8;
  v12 = a2;
  v13 = 0LL;
  *a6 = 0LL;
  v14 = 0LL;
  *a7 = 0LL;
  v15 = 0LL;
  *a8 = 0LL;
  v16 = 0;
  v17 = *((_QWORD *)this + 5041);
  if ( *(_DWORD *)(*(_QWORD *)(v17 + 8 * v12) + 148LL) )
  {
    v18 = *(_QWORD *)(v17 + 8 * v12);
    do
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v18 + 1768) + 8LL * v16);
      v20 = v19 + 40;
      if ( !v19 )
      {
        v20 = 32LL;
      }
      v21 = *(_QWORD *)v20;
      v22 = v19 + 80;
      if ( !v19 )
      {
        v22 = 72LL;
      }
      v23 = *(_QWORD *)v22;
      v24 = v19 + 64;
      if ( v23 >= v21 )
      {
        v23 = v21;
      }
      if ( !v19 )
      {
        v24 = 56LL;
      }
      v25 = *(_DWORD *)v24;
      v26 = *(_DWORD *)(v18 + 100);
      if ( _bittest(&v26, v16) )
      {
        v27 = v13;
        v13 += v23;
        if ( (v25 & 1) == 0 )
        {
          v13 = v27;
          v14 += v23;
        }
      }
      else if ( (v25 & 0x40) != 0 )
      {
        *a7 += v23;
      }
      else
      {
        *a6 += v23;
      }
      v28 = v19 + 104;
      if ( !v19 )
      {
        v28 = 96LL;
      }
      if ( *(_DWORD *)v28 == 2 )
      {
        v15 += v23;
      }
      ++v16;
    }
    while ( v16 < *(_DWORD *)(v18 + 148) );
    v10 = a8;
  }
  v29 = 0LL;
  v30 = 0LL;
  if ( v13 <= v14 )
  {
    v13 = v14;
  }
  v31 = !g_Feature_IntelligentCarveout;
  *v10 = v13;
  if ( !v31 )
  {
    if ( DXGPROCESS::GetCurrent() )
    {
      v32 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
      if ( v32 )
      {
        v30 = *(struct VIDMM_RESOURCE_POOL **)(v32 + 8);
      }
      else
      {
        v30 = 0LL;
      }
    }
    v30 = (struct VIDMM_RESOURCE_POOL *)*((_QWORD *)v30 + 45);
    if ( !v30 )
    {
      v30 = g_pSystemResourcePool;
    }
    v33 = *(unsigned int *)(*((_QWORD *)this + 3) + 240LL);
    v34 = *((_QWORD *)v30 + 4);
    goto LABEL_41;
  }
  if ( DXGPROCESS::GetCurrent()
    && ((v35 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) == 0 ? (v36 = 0LL) : (v36 = *(_QWORD *)(v35 + 8)), v36) )
  {
    v29 = *(struct VIDMM_PARTITION **)(v36 + 336);
    if ( v29 )
    {
      v33 = *(unsigned int *)(*((_QWORD *)this + 3) + 240LL);
      v34 = *((_QWORD *)v29 + 5);
LABEL_41:
      v37 = *(_QWORD *)(384 * v33 + v34 + 16);
      goto LABEL_44;
    }
  }
  else
  {
    v29 = 0LL;
  }
  v37 = qword_14008C680;
LABEL_44:
  v38 = *v10;
  if ( *v10 > v37 )
  {
    *v10 = v37;
    v38 = v37;
  }
  v39 = *((_DWORD *)this + 10264);
  if ( v38 > 1LL << v39 && (*((_BYTE *)this + 41080) & 0x10) != 0 )
  {
    *v10 = 1LL << v39;
  }
  if ( !g_Feature_IntelligentCarveout )
  {
    if ( v29 )
    {
      SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(this, v12, D3DKMT_MEMORY_SEGMENT_GROUP_NON_LOCAL, v29);
      v42 = VIDMM_GLOBAL::GetSegmentGroupState(this, v12, D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL, v43);
      goto LABEL_54;
    }
LABEL_55:
    v15 = 0LL;
    *a3 = 0LL;
    goto LABEL_56;
  }
  if ( !v30 )
  {
    goto LABEL_55;
  }
  SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(this, v12, D3DKMT_MEMORY_SEGMENT_GROUP_NON_LOCAL, v30);
  v42 = VIDMM_GLOBAL::GetSegmentGroupState(this, v12, D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL, v41);
LABEL_54:
  *a3 = *((_QWORD *)v42 + 1);
  v8 = *((_QWORD *)SegmentGroupState + 1);
LABEL_56:
  *a4 = v8;
  *a5 = v15;
}
