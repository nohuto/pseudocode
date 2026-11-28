/*
 * XREFs of ??1CIconTask@@EEAA@XZ @ 0x180576C98
 * Callers:
 *     ??_GCIconTask@@EEAAPEAXI@Z @ 0x180576D00 (--_GCIconTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIconTask::~CIconTask(CIconTask *this)
{
  *(_QWORD *)this = &CIconTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  ILFree(*((LPITEMIDLIST *)this + 9));
  CRunnableTask::~CRunnableTask(this);
}
