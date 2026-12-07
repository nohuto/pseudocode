/*
 * XREFs of ?AssignBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@W4_D3DKMT_MEMORY_SEGMENT_GROUP@@@Z
 * Callers:
 *     ?RecalculateBudget@VIDMM_GLOBAL@@QEAA_NXZ
 * Callees:
 *     ?AssignBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@@Z
 *     ?BucketizeBudgetStateProcesses@VIDMM_GLOBAL@@QEAAXKW4_D3DKMT_MEMORY_SEGMENT_GROUP@@@Z
 */

void __fastcall VIDMM_GLOBAL::AssignBudgets(
        VIDMM_GLOBAL *this,
        struct VIDMM_BUDGET_STATE *a2,
        enum _D3DKMT_MEMORY_SEGMENT_GROUP a3)
{
  __int64 v3; // rbx
  __int64 v6; // r10
  _QWORD *Children; // rbx
  _QWORD *i; // rax
  _QWORD **v9; // rcx
  _QWORD *v10; // rax
  _QWORD *j; // rcx
  struct _RTL_BALANCED_NODE *k; // rax
  _QWORD **v13; // rcx
  _QWORD *v14; // rax
  _QWORD *m; // rcx

  v3 = a3;
  VIDMM_GLOBAL::BucketizeBudgetStateProcesses(this, *(unsigned __int16 *)a2, a3);
  v6 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * *(unsigned __int16 *)a2);
  if ( (*(_BYTE *)(v6 + 24 * v3 + 648) & 1) != 0 )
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
        VIDMM_GLOBAL::AssignBudgets(
          this,
          a2,
          (struct VIDMM_SEGMENT_GROUP_STATE *)(*(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                         + Children[4]
                                                         + 24)
                                             + 344LL * *(unsigned __int16 *)a2));
        v9 = (_QWORD **)Children[1];
        v10 = Children;
        if ( v9 )
        {
          Children = (_QWORD *)Children[1];
          for ( j = *v9; j; j = (_QWORD *)*j )
          {
            Children = j;
          }
        }
        else
        {
          while ( 1 )
          {
            Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !Children || (_QWORD *)*Children == v10 )
            {
              break;
            }
            v10 = Children;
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
        VIDMM_GLOBAL::AssignBudgets(
          this,
          a2,
          (struct VIDMM_SEGMENT_GROUP_STATE *)(*(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                         + Children[5]
                                                         + 24)
                                             + 344LL * *(unsigned __int16 *)a2));
        v13 = (_QWORD **)Children[1];
        v14 = Children;
        if ( v13 )
        {
          Children = (_QWORD *)Children[1];
          for ( m = *v13; m; m = (_QWORD *)*m )
          {
            Children = m;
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
  }
  else
  {
    VIDMM_GLOBAL::AssignBudgets(this, a2, (struct VIDMM_SEGMENT_GROUP_STATE *)(v6 + 680 + 344 * v3));
  }
}
