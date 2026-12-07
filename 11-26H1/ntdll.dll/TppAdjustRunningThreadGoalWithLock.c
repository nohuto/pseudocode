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

__int64 __fastcall TppAdjustRunningThreadGoalWithLock(__int64 a1)
{
  unsigned int ActiveProcessorCount; // r9d
  __int64 result; // rax
  __int16 v4; // r10
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  bool v7; // cf
  int v8; // r9d
  void *v9; // rcx
  int WorkerFactoryInformation; // [rsp+30h] [rbp+8h] BYREF
  signed __int64 v11; // [rsp+38h] [rbp+10h]

  WorkerFactoryInformation = 0;
  if ( !a1 || (ActiveProcessorCount = *(_DWORD *)(a1 + 440)) == 0 )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  result = *(unsigned int *)(a1 + 424);
  if ( ActiveProcessorCount != (_DWORD)result )
  {
    *(_DWORD *)(a1 + 424) = ActiveProcessorCount;
    v4 = ActiveProcessorCount - result;
    _m_prefetchw((const void *)(a1 + 8));
    v5 = *(_QWORD *)(a1 + 8);
    v11 = v5;
    do
    {
      LODWORD(v11) = v11 & 0xFFFF0000 | (unsigned __int16)(v11 + v4);
      v6 = v5;
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v11, v5);
      v11 = v5;
    }
    while ( v6 != v5 );
    v7 = ActiveProcessorCount < 4;
    v8 = ActiveProcessorCount + 1;
    if ( v7 )
    {
      v8 = 4;
    }
    v9 = *(void **)(a1 + 56);
    WorkerFactoryInformation = v8;
    NtSetInformationWorkerFactory(v9, WorkerFactoryAdjustThreadGoal, &WorkerFactoryInformation, 4u);
    return TppPoolUpdateNodeRelation(a1);
  }
  return result;
}
