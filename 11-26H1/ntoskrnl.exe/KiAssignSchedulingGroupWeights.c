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

void __fastcall KiAssignSchedulingGroupWeights(int a1, unsigned __int8 a2, struct _KSCHEDULING_GROUP *a3)
{
  unsigned int ChildMinRate; // edi
  struct _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *p_ChildList; // rsi

  if ( a1 )
  {
    if ( !a3 )
    {
      ChildMinRate = KiGroupSchedulingMinimumRate;
LABEL_4:
      Flink = KiSchedulingGroupList.Flink;
      p_ChildList = &KiSchedulingGroupList;
      goto LABEL_5;
    }
    ChildMinRate = a3->ChildMinRate;
  }
  else
  {
    if ( !a3 )
    {
      if ( !KiGroupSchedulingTotalWeight )
      {
        return;
      }
      ChildMinRate = KiGroupSchedulingMinimumWeight;
      goto LABEL_4;
    }
    if ( !a3->ChildTotalWeight )
    {
      return;
    }
    ChildMinRate = a3->ChildMinWeight;
  }
  p_ChildList = &a3->ChildList;
  Flink = a3->ChildList.Flink;
  do
  {
LABEL_5:
    if ( (HIDWORD(Flink[-4].Flink) & 1) == a1 )
    {
      LODWORD(Flink[-4].Blink) = (LOWORD(Flink[-4].Flink) << 7) / ChildMinRate;
      if ( !a1 )
      {
        KiUpdateCpuTargetByWeight((struct _KSCHEDULING_GROUP *)&Flink[-4], a2);
      }
    }
    Flink = Flink->Flink;
  }
  while ( Flink != p_ChildList );
}
