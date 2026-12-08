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
  int v5; // ecx
  unsigned __int16 v6; // r10
  __int64 *v7; // r11
  __int64 v8; // r8
  volatile unsigned int WorkSubQueueIndex; // ecx
  struct _KPRCB *result; // rax
  bool IsNodeInitialized; // cf
  __int64 v12; // rdx
  __int64 v13; // r9

  v5 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( a1 >= (unsigned __int16)KeNumberNodes || a1 == v5 )
  {
    IsNodeInitialized = KeIsNodeInitialized(v5);
    result = KeGetCurrentPrcb();
    v8 = *(_QWORD *)(v13 + 8 * v12) & -(__int64)IsNodeInitialized;
    WorkSubQueueIndex = result->WorkSubQueueIndex;
  }
  else
  {
    if ( KeIsNodeInitialized(a1) )
    {
      v8 = KeNodeBlock[v6];
    }
    else
    {
      v8 = 0LL;
    }
    WorkSubQueueIndex = *(_DWORD *)(v8 + 124);
    result = (struct _KPRCB *)((WorkSubQueueIndex + 1) / *(_DWORD *)(v8 + 120));
    *(_DWORD *)(v8 + 124) = (WorkSubQueueIndex + 1) % *(_DWORD *)(v8 + 120);
  }
  *a3 = WorkSubQueueIndex;
  *v7 = v8;
  return result;
}
