/*
 * XREFs of ??0CRebuildSessionTask@@IEAA@XZ @ 0x1804C5270
 * Callers:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800089A4 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180079B68 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CRebuildSessionTask *__fastcall CRebuildSessionTask::CRebuildSessionTask(CRebuildSessionTask *this)
{
  CRebuildSessionTask *v1; // rcx

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *((_QWORD *)v1 + 9) = 0LL;
  *((_QWORD *)v1 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CRebuildSessionTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)v1 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)v1 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)v1 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  return v1;
}
