/*
 * XREFs of ?KiResetScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@@Z
 * Callers:
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 * Callees:
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 */

void __fastcall KiResetScb(struct _KSCB *a1, struct _KPRCB *a2)
{
  volatile signed __int32 *ShareRank; // rcx
  struct _KSCB *v5; // rcx
  _KSCB *Parent; // rax
  unsigned int Rank; // eax
  struct _KPRCB *v8; // r8
  unsigned __int64 Root; // rax

  a1->PrcbLockFlags &= 0xFFF9u;
  a1->GenerationCycles = 0LL;
  a1->RankCycleTarget = 0LL;
  a1->LastReportedCycles = 0LL;
  a1->ReadyTime = 0LL;
  ShareRank = (volatile signed __int32 *)a1->ShareRank;
  if ( ShareRank )
  {
    _InterlockedAdd(ShareRank, -a1->Rank);
  }
  a1->Rank = 0;
  a1->PrcbLockFlags &= ~8u;
  if ( a1->ReadySummary )
  {
    v5 = a1;
    do
    {
      Parent = v5->Parent;
      if ( !Parent )
      {
        break;
      }
      v5 = v5->Parent;
    }
    while ( !Parent->Rank );
    Rank = v5->Rank;
    v8 = 0LL;
    if ( !Rank )
    {
      v8 = a2;
    }
    KiMoveScbThreadsToNewReadylist(a1, (struct _LIST_ENTRY *)((unsigned __int64)v5 & -(__int64)(Rank != 0)), v8, 0LL);
    if ( (*(_BYTE *)&a1->0 & 1) != 0 )
    {
      Root = (unsigned __int64)a1->ChildScbQueue.Root;
      if ( (*(_BYTE *)&a1->ChildScbQueue.0 & 1) != 0 )
      {
        if ( !Root )
        {
          goto LABEL_13;
        }
        Root ^= (unsigned __int64)&a1->ChildScbQueue;
      }
      if ( !Root )
      {
LABEL_13:
        KiRemoveSchedulingGroupQueue(a2, a1, 0);
      }
    }
  }
}
