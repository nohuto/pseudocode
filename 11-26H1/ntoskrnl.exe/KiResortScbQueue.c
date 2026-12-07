/*
 * XREFs of ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 * Callers:
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiInsertNonMaxOverQuotaScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@E@Z
 *     ?KiRecomputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KSCB@@PEAU_KPRCB@@@Z
 *     KeSetSchedulingGroupRankBias
 *     KiQueueReadyThread
 *     KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiRemoveThreadFromScbQueue
 *     KiSwapThread
 * Callees:
 *     ?KiInsertSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 */

unsigned __int8 __fastcall KiResortScbQueue(struct _KPRCB *a1, struct _KSCB *a2, char a3)
{
  _RTL_BALANCED_NODE *p_QueueNode; // rax
  char v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 i; // rcx
  _RTL_BALANCED_NODE *v10; // r8
  unsigned __int64 j; // r8
  signed int v12; // eax
  unsigned int v13; // eax
  unsigned int Right_low; // ecx
  int v15; // edx
  int v16; // eax
  unsigned int Rank; // edx
  int v18; // eax
  unsigned int ReadySummary; // eax
  unsigned int v20; // edx
  int v21; // r8d
  int v22; // eax

  p_QueueNode = &a2->QueueNode;
  v6 = 0;
  if ( !a3 )
  {
    v7 = (unsigned __int64)p_QueueNode->Children[0];
    if ( p_QueueNode->Children[0] )
    {
      while ( *(_QWORD *)(v7 + 8) )
      {
        v7 = *(_QWORD *)(v7 + 8);
      }
    }
    else
    {
      for ( i = a2->QueueNode.ParentValue; ; i = *(_QWORD *)(v7 + 16) )
      {
        v7 = i & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v7 || *(_RTL_BALANCED_NODE **)(v7 + 8) == p_QueueNode )
        {
          break;
        }
        p_QueueNode = (_RTL_BALANCED_NODE *)v7;
      }
    }
    if ( !v7 )
    {
      return v6;
    }
    Rank = a2->Rank;
    v18 = Rank - *(_DWORD *)(v7 + 36);
    if ( Rank != *(_DWORD *)(v7 + 36) )
    {
      goto LABEL_32;
    }
    ReadySummary = a2->ReadySummary;
    if ( (_WORD)ReadySummary )
    {
      v20 = *(unsigned __int16 *)(v7 + 32);
      _BitScanReverse((unsigned int *)&v21, ReadySummary);
      v22 = 0;
      if ( (_WORD)v20 )
      {
        _BitScanReverse((unsigned int *)&v22, v20);
      }
      v18 = v22 - v21;
LABEL_32:
      if ( v18 >= 0 )
      {
        return v6;
      }
      goto LABEL_26;
    }
    if ( Rank || a2->GenerationCycles > *(_QWORD *)(v7 - 104) )
    {
      return v6;
    }
LABEL_26:
    KiRemoveSchedulingGroupQueue(a1, a2, 0);
    KiInsertSchedulingGroupQueue(a1, a2, 0);
    return 1;
  }
  v10 = a2->QueueNode.Children[1];
  if ( v10 )
  {
    while ( v10->Children[0] )
    {
      v10 = v10->Children[0];
    }
  }
  else
  {
    for ( j = a2->QueueNode.ParentValue; ; j = v10->ParentValue )
    {
      v10 = (_RTL_BALANCED_NODE *)(j & 0xFFFFFFFFFFFFFFFCuLL);
      if ( !v10 || v10->Children[0] == p_QueueNode )
      {
        break;
      }
      p_QueueNode = v10;
    }
  }
  if ( v10 )
  {
    v12 = a2->Rank - HIDWORD(v10[1].Right);
    if ( !v12 )
    {
      v13 = a2->ReadySummary;
      if ( !(_WORD)v13 )
      {
        if ( !a2->Rank && a2->GenerationCycles <= v10[-5].ParentValue )
        {
          return v6;
        }
        goto LABEL_26;
      }
      Right_low = LOWORD(v10[1].Right);
      _BitScanReverse((unsigned int *)&v15, v13);
      v16 = 0;
      if ( (_WORD)Right_low )
      {
        _BitScanReverse((unsigned int *)&v16, Right_low);
      }
      v12 = v16 - v15;
    }
    if ( v12 <= 0 )
    {
      return v6;
    }
    goto LABEL_26;
  }
  return v6;
}
