/*
 * XREFs of ??0CFilterTask@@QEAA@XZ @ 0x180469228
 * Callers:
 *     CFilterTask_CreateInstance @ 0x18046EC40 (CFilterTask_CreateInstance.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CFilterTask *__fastcall CFilterTask::CFilterTask(CFilterTask *this)
{
  __int64 v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 2);
  *(_QWORD *)(v1 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CFilterTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_DWORD *)(v1 + 120) = 200;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_QWORD *)(v1 + 112) = 0LL;
  return (CFilterTask *)v1;
}
