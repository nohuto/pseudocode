/*
 * XREFs of ?KiInitializeScb@@YAXPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@1K@Z
 * Callers:
 *     KeInsertSchedulingGroup
 * Callees:
 *     memset_0
 */

void __fastcall KiInitializeScb(
        struct _KSCB *a1,
        struct _KSCHEDULING_GROUP *a2,
        struct _KSCHEDULING_GROUP *a3,
        unsigned int a4)
{
  _KSCB *v6; // rdi
  _KSCB **p_Root; // rsi
  __int64 p_Depth; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _LIST_ENTRY *v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int8 v13; // al

  if ( a3 )
  {
    v6 = &a3->PerProcessor[a4];
    p_Root = &a3->PerProcessor[a4].Root;
    p_Depth = (__int64)&a3->PerProcessor[a4].Depth;
  }
  else
  {
    v6 = 0LL;
    p_Root = (_KSCB **)448;
    p_Depth = 130LL;
  }
  memset_0(a1, 0, sizeof(struct _KSCB));
  v9 = 0LL;
  do
  {
    v10 = v9++;
    v11 = &a1->ReadyListHead[v10];
    a1->ReadyListHead[v10].Blink = v11;
    a1->ReadyListHead[v10].Flink = v11;
  }
  while ( v9 != 16 );
  v12 = KiCycleDivisorShortTerm;
  a1->MinQuotaCycleTarget = KiCycleDivisorShortTerm;
  a1->MaxQuotaCycleTarget = v12;
  a1->ChildScbQueue.Root = 0LL;
  a1->ChildScbQueue.Min = 0LL;
  a1->OwningProcessorIndex = a4;
  if ( v6 )
  {
    a1->Parent = v6;
    a1->Root = *p_Root;
    v13 = *(_BYTE *)p_Depth + 1;
  }
  else
  {
    a1->Parent = 0LL;
    v13 = 0;
    a1->Root = a1;
  }
  a1->Depth = v13;
}
