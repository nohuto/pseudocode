/*
 * XREFs of ??0CComCatCacheTask@@QEAA@XZ @ 0x18028FC1C
 * Callers:
 *     SHWriteClassesOfCategories @ 0x180290C80 (SHWriteClassesOfCategories.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CComCatCacheTask *__fastcall CComCatCacheTask::CComCatCacheTask(CComCatCacheTask *this)
{
  __int64 v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *(_DWORD *)(v1 + 96) = 1;
  *(_QWORD *)(v1 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CComCatCacheTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  return (CComCatCacheTask *)v1;
}
