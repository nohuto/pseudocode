/*
 * XREFs of ??0CFillPropertiesTask@@QEAA@AEBU_GUID@@PEAVCCollectionLock@@@Z @ 0x18042F17C
 * Callers:
 *     ?CFillPropertiesTask_CreateInstance@@YAJAEBU_GUID@@PEAVCCollectionLock@@PEAUIUnknown@@PEAPEAUIRunnableTask@@@Z @ 0x18042F398 (-CFillPropertiesTask_CreateInstance@@YAJAEBU_GUID@@PEAVCCollectionLock@@PEAUIUnknown@@PEAPEAUIRu.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?TrackOperation@CCollectionLock@@QEAAXPEAUIRunnableTask@@AEBU_GUID@@W4TRACKOPERATIONEVENT@@@Z @ 0x180429F0C (-TrackOperation@CCollectionLock@@QEAAXPEAUIRunnableTask@@AEBU_GUID@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

CFillPropertiesTask *__fastcall CFillPropertiesTask::CFillPropertiesTask(
        CFillPropertiesTask *this,
        const struct _GUID *a2,
        struct CCollectionLock *a3)
{
  __int64 v4; // rdx
  const struct _GUID *v5; // r10
  __int64 v6; // r8

  CRunnableTask::CRunnableTask((__int64)this, 0);
  *((_DWORD *)this + 22) &= v4;
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)this = &CCollectionTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 9) = v5;
  *((_QWORD *)this + 10) = v6;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 104));
  if ( *((_DWORD *)this + 22) == (_DWORD)v4 )
    CCollectionLock::TrackOperation(*((_QWORD *)this + 10), v4, v5, 0);
  *((_QWORD *)this + 12) = 0LL;
  *(_QWORD *)this = &CFillPropertiesTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  return this;
}
