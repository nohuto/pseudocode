/*
 * XREFs of ?KiAssignSchedulingGroupWeights@@YAXW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 * Callers:
 *     KeInsertSchedulingGroup
 *     KeRemoveSchedulingGroup
 *     KeSetSchedulingGroupWeights
 *     KeUpdateGroupSchedulingConstants
 * Callees:
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 */

void __fastcall KiAssignSchedulingGroupWeights(int a1, unsigned __int8 a2, __int64 a3)
{
  unsigned int v5; // edi
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v7; // rsi

  if ( a1 )
  {
    if ( !a3 )
    {
      v5 = KiGroupSchedulingMinimumRate;
LABEL_4:
      Flink = KiSchedulingGroupList.Flink;
      v7 = &KiSchedulingGroupList;
      goto LABEL_5;
    }
    v5 = *(_DWORD *)(a3 + 12);
  }
  else
  {
    if ( !a3 )
    {
      if ( !KiGroupSchedulingTotalWeight )
      {
        return;
      }
      v5 = KiGroupSchedulingMinimumWeight;
      goto LABEL_4;
    }
    if ( !*(_DWORD *)(a3 + 20) )
    {
      return;
    }
    v5 = *(_DWORD *)(a3 + 16);
  }
  v7 = (struct _LIST_ENTRY *)(a3 + 88);
  Flink = *(struct _LIST_ENTRY **)(a3 + 88);
  do
  {
LABEL_5:
    if ( (HIDWORD(Flink[-4].Flink) & 1) == a1 )
    {
      LODWORD(Flink[-4].Blink) = (LOWORD(Flink[-4].Flink) << 7) / v5;
      if ( !a1 )
      {
        KiUpdateCpuTargetByWeight((struct _KSCHEDULING_GROUP *)&Flink[-4], a2);
      }
    }
    Flink = Flink->Flink;
  }
  while ( Flink != v7 );
}
