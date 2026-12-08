/*
 * XREFs of TppAdjustRunningThreadGoalWithLock
 * Callers:
 *     TpAllocWait
 *     TppGetCurrentThreadNumaNode
 *     TpPostTask
 *     TppWorkCallbackPrologRelease
 *     TppWorkerFindTask
 *     TppWorkerThread
 *     TppWorkInitialize
 *     TppWorkPost
 *     TpSetPoolThreadCpuSets
 *     TpStartAsyncIoOperation
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppPoolUpdateNodeRelation
 */

__int64 __fastcall TppAdjustRunningThreadGoalWithLock(_TP_POOL *a1)
{
  unsigned int ActiveProcessorCount; // r9d
  __int64 result; // rax
  __int16 v4; // r10
  signed __int64 Exchange; // rax
  signed __int64 v6; // rtt
  bool v7; // cf
  int v8; // r9d
  void *WorkerFactory; // rcx
  int WorkerFactoryInformation; // [rsp+30h] [rbp+8h] BYREF
  signed __int64 v11; // [rsp+38h] [rbp+10h]

  WorkerFactoryInformation = 0;
  if ( !a1 || (ActiveProcessorCount = a1->SelectedCpuSetCount) == 0 )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  result = a1->LastProcCount;
  if ( ActiveProcessorCount != (_DWORD)result )
  {
    a1->LastProcCount = ActiveProcessorCount;
    v4 = ActiveProcessorCount - result;
    _m_prefetchw((const void *)&a1->QueueState);
    Exchange = a1->QueueState.Exchange;
    v11 = Exchange;
    do
    {
      LODWORD(v11) = v11 & 0xFFFF0000 | (unsigned __int16)(v11 + v4);
      v6 = Exchange;
      Exchange = _InterlockedCompareExchange64(&a1->QueueState.Exchange, v11, Exchange);
      v11 = Exchange;
    }
    while ( v6 != Exchange );
    v7 = ActiveProcessorCount < 4;
    v8 = ActiveProcessorCount + 1;
    if ( v7 )
    {
      v8 = 4;
    }
    WorkerFactory = a1->WorkerFactory;
    WorkerFactoryInformation = v8;
    NtSetInformationWorkerFactory(WorkerFactory, WorkerFactoryAdjustThreadGoal, &WorkerFactoryInformation, 4u);
    return TppPoolUpdateNodeRelation((__int64)a1);
  }
  return result;
}
