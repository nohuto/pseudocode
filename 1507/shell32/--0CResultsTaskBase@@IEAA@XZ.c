/*
 * XREFs of ??0CResultsTaskBase@@IEAA@XZ @ 0x1804DD160
 * Callers:
 *     ??0CLocalMetadataResultsTask@@QEAA@XZ @ 0x1804DD0D4 (--0CLocalMetadataResultsTask@@QEAA@XZ.c)
 *     ??0CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x1804DE7D8 (--0CSearchHistorySuggestionsTask@@QEAA@XZ.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CResultsTaskBase *__fastcall CResultsTaskBase::CResultsTaskBase(CResultsTaskBase *this)
{
  CResultsTaskBase *v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *((_QWORD *)v1 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CResultsTaskBase::`vftable'{for `IRunnableTask'};
  *((_QWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)v1 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)v1 + 9) = 0LL;
  *((_QWORD *)v1 + 10) = 0LL;
  *((_QWORD *)v1 + 11) = 0LL;
  *((_QWORD *)v1 + 12) = 0LL;
  *((_QWORD *)v1 + 13) = 0LL;
  *((_QWORD *)v1 + 14) = 0LL;
  *((_QWORD *)v1 + 15) = 0LL;
  return v1;
}
