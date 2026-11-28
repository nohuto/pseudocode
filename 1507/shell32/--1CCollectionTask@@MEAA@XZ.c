/*
 * XREFs of ??1CCollectionTask@@MEAA@XZ @ 0x18042F234
 * Callers:
 *     ??_GCCollectionTask@@MEAAPEAXI@Z @ 0x18042F2B0 (--_GCCollectionTask@@MEAAPEAXI@Z.c)
 *     ??_ECFillPropertiesTask@@MEAAPEAXI@Z @ 0x18042F2F0 (--_ECFillPropertiesTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?TrackOperation@CCollectionLock@@QEAAXPEAUIRunnableTask@@AEBU_GUID@@W4TRACKOPERATIONEVENT@@@Z @ 0x180429F0C (-TrackOperation@CCollectionLock@@QEAAXPEAUIRunnableTask@@AEBU_GUID@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180510A44 (-Release@CTaskLock@@QEAAJXZ.c)
 */

void __fastcall CCollectionTask::~CCollectionTask(CCollectionTask *this, __int64 a2)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 22) == 0;
  *(_QWORD *)this = &CCollectionTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  if ( v2 )
    CCollectionLock::TrackOperation(*((_QWORD *)this + 10), a2, *((const struct _GUID **)this + 9), 1u);
  CTaskLock::Release(*((CTaskLock **)this + 10));
  CRunnableTask::~CRunnableTask(this);
}
