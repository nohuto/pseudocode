/*
 * XREFs of ??0CNewMenuConsolidator@@QEAA@XZ @ 0x18049EF08
 * Callers:
 *     ?CreateInstance@CNewMenuConsolidator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18049F200 (-CreateInstance@CNewMenuConsolidator@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CNewMenuConsolidator *__fastcall CNewMenuConsolidator::CNewMenuConsolidator(CNewMenuConsolidator *this)
{
  BOOL v2; // edx

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)this = &CNewMenuConsolidator::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 9) = CreateMutexW(0LL, v2, L"ShellNewConsolidationMutex64");
  *((_QWORD *)this + 10) = CreateEventW(0LL, 0, 0, L"ShellNewConsolidationEvent64");
  return this;
}
