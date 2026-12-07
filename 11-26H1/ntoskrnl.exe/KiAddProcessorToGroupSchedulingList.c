/*
 * XREFs of ?KiAddProcessorToGroupSchedulingList@@YAXPEAU_KPRCB@@PEAU_LIST_ENTRY@@K@Z
 * Callers:
 *     ?KiAddProcessorToGroupSchedulingList@@YAXPEAU_KPRCB@@PEAU_LIST_ENTRY@@K@Z
 *     KiAddProcessorToGroupSchedulingDatabase
 * Callees:
 *     ?KiAddProcessorToGroupSchedulingList@@YAXPEAU_KPRCB@@PEAU_LIST_ENTRY@@K@Z
 */

void __fastcall KiAddProcessorToGroupSchedulingList(struct _KPRCB *a1, struct _LIST_ENTRY *a2, unsigned int a3)
{
  struct _LIST_ENTRY *Flink; // rbx
  __int64 v5; // r14
  _LIST_ENTRY *p_ScbList; // rbp
  struct _LIST_ENTRY *Blink; // rdx
  struct _LIST_ENTRY *p_Blink; // rax
  struct _LIST_ENTRY *v10; // rdx

  Flink = a2->Flink;
  v5 = a3;
  if ( a2->Flink != a2 )
  {
    p_ScbList = &a1->ScbList;
    do
    {
      Blink = a1->ScbList.Blink;
      if ( Blink->Flink != p_ScbList )
      {
        __fastfail(3u);
      }
      Flink[29 * v5 + 9].Flink = Blink;
      p_Blink = (struct _LIST_ENTRY *)&Flink[29 * v5 + 8].Blink;
      p_Blink->Flink = p_ScbList;
      Blink->Flink = p_Blink;
      v10 = (struct _LIST_ENTRY *)((char *)Flink + 24);
      a1->ScbList.Blink = p_Blink;
      if ( v10->Flink != v10 )
      {
        KiAddProcessorToGroupSchedulingList(a1, v10, v5);
      }
      Flink = Flink->Flink;
    }
    while ( Flink != a2 );
  }
}
