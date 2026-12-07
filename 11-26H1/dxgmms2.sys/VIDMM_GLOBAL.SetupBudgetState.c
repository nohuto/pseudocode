/*
 * XREFs of ?SetupBudgetState@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@G@Z
 * Callers:
 *     ?RecalculateBudget@VIDMM_GLOBAL@@QEAA_NXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?CalculateBudgetGroupTargetUsage@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@@Z
 *     ?GetProcessBudgetBandAndVisibility@VIDMM_GLOBAL@@QEAAXPEAVDXGPROCESS@@PEAW4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_BUDGET_VISIBILITY_STATE@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?TotalDemotedCommitment@VIDMM_PROCESS_BUDGET_STATE@@QEBA_KXZ
 *     memset
 */

void __fastcall VIDMM_GLOBAL::SetupBudgetState(
        VIDMM_GLOBAL *this,
        struct VIDMM_BUDGET_STATE *a2,
        struct VIDMM_BUDGET_STATE *a3)
{
  int v4; // r12d
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 v8; // rdx
  _QWORD *Children; // rbx
  _QWORD *i; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  _QWORD **v13; // rcx
  _QWORD *v14; // rax
  _QWORD *j; // rcx
  struct _RTL_BALANCED_NODE *k; // rax
  __int64 v17; // rdi
  __int64 v18; // rsi
  _QWORD **v19; // rcx
  _QWORD *v20; // rax
  _QWORD *m; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdi
  struct _KTHREAD *n; // rdi
  _QWORD *v25; // rbx
  VIDMM_GLOBAL *v26; // rcx
  VIDMM_PROCESS *v27; // rax
  struct DXGPROCESS *v28; // rdx
  unsigned __int8 *v29; // rbp
  __int64 v30; // rdx
  _QWORD *v31; // rax
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v32; // esi
  _QWORD *v33; // rbx
  __int64 v34; // r9
  struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 v36; // r12
  int v37; // ebp
  __int64 v38; // rdi
  __int64 v39; // r15
  __int64 v40; // rdx
  _QWORD *v41; // rbx
  _QWORD *ii; // rax
  _QWORD **v43; // rcx
  _QWORD *v44; // rax
  _QWORD *jj; // rcx
  struct _RTL_BALANCED_NODE *kk; // rax
  _QWORD **v47; // rcx
  _QWORD *v48; // rax
  _QWORD *mm; // rcx
  _BYTE v50[104]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v51; // [rsp+90h] [rbp+8h]
  struct VIDMM_PHYSICAL_ADAPTER *v52; // [rsp+98h] [rbp+10h]
  unsigned __int16 v53; // [rsp+A0h] [rbp+18h]
  __int64 v54; // [rsp+A8h] [rbp+20h]

  v53 = (unsigned __int16)a3;
  *(_WORD *)a2 = (_WORD)a3;
  v54 = (unsigned __int16)a3;
  v4 = 0;
  v52 = *(struct VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5041) + 8LL * (unsigned __int16)a3);
  v51 = (*((_BYTE *)v52 + 574) & 1) + 1LL;
  v6 = 0LL;
  v7 = 648LL;
  do
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * *(unsigned __int16 *)a2);
    if ( (*(_BYTE *)(v8 + v7) & 1) != 0 )
    {
      Children = 0LL;
      if ( g_Feature_IntelligentCarveout )
      {
        for ( i = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree; i; i = (_QWORD *)*i )
        {
          Children = i;
        }
        while ( Children )
        {
          v11 = 3LL;
          v12 = 344LL * *(unsigned __int16 *)a2
              + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + Children[4] + 24);
          do
          {
            memset((void *)(v12 + 240), 0, 0x60uLL);
            --v11;
          }
          while ( v11 );
          v13 = (_QWORD **)Children[1];
          v14 = Children;
          if ( v13 )
          {
            Children = (_QWORD *)Children[1];
            for ( j = *v13; j; j = (_QWORD *)*j )
            {
              Children = j;
            }
          }
          else
          {
            while ( 1 )
            {
              Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !Children || (_QWORD *)*Children == v14 )
              {
                break;
              }
              v14 = Children;
            }
          }
        }
      }
      else
      {
        for ( k = VIDMM_PARTITION::_PartitionTree; k; k = k->Children[0] )
        {
          Children = k->Children;
        }
        while ( Children )
        {
          v17 = 3LL;
          v18 = 344LL * *(unsigned __int16 *)a2
              + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + Children[5] + 24);
          do
          {
            memset((void *)(v18 + 240), 0, 0x60uLL);
            --v17;
          }
          while ( v17 );
          v19 = (_QWORD **)Children[1];
          v20 = Children;
          if ( v19 )
          {
            Children = (_QWORD *)Children[1];
            for ( m = *v19; m; m = (_QWORD *)*m )
            {
              Children = m;
            }
          }
          else
          {
            while ( 1 )
            {
              Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !Children || (_QWORD *)*Children == v20 )
              {
                break;
              }
              v20 = Children;
            }
          }
        }
      }
    }
    else
    {
      v22 = 3LL;
      v23 = v8 + 344LL * v4;
      do
      {
        memset((void *)(v23 + 920), 0, 0x60uLL);
        --v22;
      }
      while ( v22 );
    }
    ++v4;
    ++v6;
    v7 += 24LL;
  }
  while ( v6 < v51 );
  for ( n = (struct _KTHREAD *)*((_QWORD *)this + 5160);
        n != (VIDMM_GLOBAL *)((char *)this + 41280);
        n = *(struct _KTHREAD **)n )
  {
    v25 = (_QWORD *)(304 * v54 + *((_QWORD *)n - 4) + 8LL);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v50, (struct _KTHREAD **)n + 13);
    v25[23] = v25[17];
    v25[24] = v25[18];
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v50);
    v25[24] += VIDMM_PROCESS_BUDGET_STATE::TotalDemotedCommitment((VIDMM_PROCESS_BUDGET_STATE *)v25);
    v27 = (VIDMM_PROCESS *)*((_QWORD *)n - 3);
    v28 = (struct DXGPROCESS *)*((_QWORD *)v27 + 9);
    if ( v28 && v27 != g_pVidMmSystemProcess )
    {
      v29 = (unsigned __int8 *)n + 138;
      VIDMM_GLOBAL::GetProcessBudgetBandAndVisibility(
        v26,
        v28,
        (struct _KTHREAD *)((char *)n + 138),
        (struct _KTHREAD *)((char *)n + 136));
      v30 = *v25;
      if ( *v25 )
      {
        if ( *(_QWORD **)(v30 + 8) != v25 || (v31 = (_QWORD *)v25[1], (_QWORD *)*v31 != v25) )
        {
          __fastfail(3u);
        }
        *v31 = v30;
        *(_QWORD *)(v30 + 8) = v31;
        *v25 = 0LL;
        v25[1] = 0LL;
      }
      v32 = D3DKMT_MEMORY_SEGMENT_GROUP_LOCAL;
      v33 = v25 + 7;
      do
      {
        v34 = *((_QWORD *)n - 3);
        if ( g_Feature_IntelligentCarveout )
        {
          SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                                this,
                                v53,
                                v32,
                                *(struct VIDMM_RESOURCE_POOL **)(v34 + 360));
        }
        else
        {
          SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                                this,
                                v53,
                                v32,
                                *(struct VIDMM_PARTITION **)(v34 + 336));
        }
        *((_QWORD *)SegmentGroupState + *v29 + 30) += v33[16];
        if ( *v33 )
        {
          *((_QWORD *)SegmentGroupState + *v29 + 36) += *v33;
          ++*((_DWORD *)SegmentGroupState + *v29 + 78);
        }
        ++v32;
        ++v33;
      }
      while ( v32 < 2 );
    }
  }
  v36 = v51;
  v37 = 0;
  if ( v51 )
  {
    v38 = 0LL;
    v39 = 648LL;
    do
    {
      v40 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * v54);
      if ( (*(_BYTE *)(v40 + v39) & 1) != 0 )
      {
        v41 = 0LL;
        if ( g_Feature_IntelligentCarveout )
        {
          for ( ii = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree; ii; ii = (_QWORD *)*ii )
          {
            v41 = ii;
          }
          if ( !v41 )
          {
            goto LABEL_84;
          }
          do
          {
            VIDMM_GLOBAL::CalculateBudgetGroupTargetUsage(
              this,
              v52,
              a3,
              (struct VIDMM_SEGMENT_GROUP_STATE *)(344 * v54
                                                 + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                             + v41[4]
                                                             + 24)));
            v43 = (_QWORD **)v41[1];
            v44 = v41;
            if ( v43 )
            {
              v41 = (_QWORD *)v41[1];
              for ( jj = *v43; jj; jj = (_QWORD *)*jj )
              {
                v41 = jj;
              }
            }
            else
            {
              while ( 1 )
              {
                v41 = (_QWORD *)(v41[2] & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !v41 || (_QWORD *)*v41 == v44 )
                {
                  break;
                }
                v44 = v41;
              }
            }
          }
          while ( v41 );
        }
        else
        {
          for ( kk = VIDMM_PARTITION::_PartitionTree; kk; kk = kk->Children[0] )
          {
            v41 = kk->Children;
          }
          if ( !v41 )
          {
            goto LABEL_84;
          }
          do
          {
            VIDMM_GLOBAL::CalculateBudgetGroupTargetUsage(
              this,
              v52,
              a3,
              (struct VIDMM_SEGMENT_GROUP_STATE *)(344 * v54
                                                 + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                             + v41[5]
                                                             + 24)));
            v47 = (_QWORD **)v41[1];
            v48 = v41;
            if ( v47 )
            {
              v41 = (_QWORD *)v41[1];
              for ( mm = *v47; mm; mm = (_QWORD *)*mm )
              {
                v41 = mm;
              }
            }
            else
            {
              while ( 1 )
              {
                v41 = (_QWORD *)(v41[2] & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !v41 || (_QWORD *)*v41 == v48 )
                {
                  break;
                }
                v48 = v41;
              }
            }
          }
          while ( v41 );
        }
        v36 = v51;
      }
      else
      {
        VIDMM_GLOBAL::CalculateBudgetGroupTargetUsage(
          this,
          v52,
          a3,
          (struct VIDMM_SEGMENT_GROUP_STATE *)(v40 + 680 + 344LL * v37));
      }
LABEL_84:
      ++v37;
      ++v38;
      v39 += 24LL;
    }
    while ( v38 < v36 );
  }
}
