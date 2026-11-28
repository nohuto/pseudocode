/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x18005DFD4
 * Callers:
 *     ??1CFrameTask@@MEAA@XZ @ 0x18005DF58 (--1CFrameTask@@MEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x180175A7C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1802792A4 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??_GCRunnableTask@@MEAAPEAXI@Z @ 0x1802FE620 (--_GCRunnableTask@@MEAAPEAXI@Z.c)
 *     ??1CExtractThumbnailTask@@EEAA@XZ @ 0x1803DFBAC (--1CExtractThumbnailTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x1805166C0 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x180516720 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180516780 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??1CSearchHistoryStoreEntryTask@@UEAA@XZ @ 0x180530338 (--1CSearchHistoryStoreEntryTask@@UEAA@XZ.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x180531AFC (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1805324F4 (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x180576C98 (--1CIconTask@@EEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x180577D0C (--1CMNEnumTask@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
