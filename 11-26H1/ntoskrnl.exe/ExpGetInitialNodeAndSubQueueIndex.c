/*
 * XREFs of ExpGetInitialNodeAndSubQueueIndex
 * Callers:
 *     ExpQueueWorkItem
 *     ExpTryQueueWorkItem
 * Callees:
 *     KeIsNodeInitialized
 */

struct _KPRCB *__fastcall ExpGetInitialNodeAndSubQueueIndex(unsigned int a1, __int64 a2, volatile unsigned int *a3)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r9
  int v6; // ecx
  unsigned __int16 v7; // r10
  __int64 *v8; // r11
  __int64 v9; // r8
  volatile unsigned int WorkSubQueueIndex; // ecx
  struct _KPRCB *result; // rax
  bool IsNodeInitialized; // cf
  __int64 v13; // rdx
  __int64 v14; // r9

  SchedulerSubNode = KeGetCurrentPrcb()->SchedulerSubNode;
  v6 = SchedulerSubNode->Affinity.Reserved[0];
  if ( a1 >= (unsigned __int16)KeNumberNodes || a1 == v6 )
  {
    IsNodeInitialized = KeIsNodeInitialized(v6, SchedulerSubNode->Affinity.Reserved[0], a3, KeNodeBlock);
    result = KeGetCurrentPrcb();
    v9 = *(_QWORD *)(v14 + 8 * v13) & -(__int64)IsNodeInitialized;
    WorkSubQueueIndex = result->WorkSubQueueIndex;
  }
  else
  {
    if ( KeIsNodeInitialized(a1) )
    {
      v9 = KeNodeBlock[v7];
    }
    else
    {
      v9 = 0LL;
    }
    WorkSubQueueIndex = *(_DWORD *)(v9 + 124);
    result = (struct _KPRCB *)((WorkSubQueueIndex + 1) / *(_DWORD *)(v9 + 120));
    *(_DWORD *)(v9 + 124) = (WorkSubQueueIndex + 1) % *(_DWORD *)(v9 + 120);
  }
  *a3 = WorkSubQueueIndex;
  *v8 = v9;
  return result;
}
