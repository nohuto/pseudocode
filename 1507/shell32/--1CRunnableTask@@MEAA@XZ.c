/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x18006BD08
 * Callers:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x180018180 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x18001C3B0 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x18006A228 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18006B870 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x18006BF10 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x180094F24 (--1CFrameTask@@MEAA@XZ.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x1800AF7E0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800DA930 (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x18028FC80 (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x1802AD2F0 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 *     ??1CCollectionTask@@MEAA@XZ @ 0x18042F234 (--1CCollectionTask@@MEAA@XZ.c)
 *     ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x1804410A0 (--_ECFolderThumbnail@@UEAAPEAXI@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x1804693F8 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x1804694B4 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x180469564 (--1CFilterTask@@EEAA@XZ.c)
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x1804696C0 (--_ECSortTask@@EEAAPEAXI@Z.c)
 *     ??_GCNewMenuConsolidator@@EEAAPEAXI@Z @ 0x18049F170 (--_GCNewMenuConsolidator@@EEAAPEAXI@Z.c)
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804B7470 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804C5318 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804C5378 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x1804DF320 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1804DFCB8 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804E067C (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x18050188C (--1CWaitTask@@EEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x180551EB8 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x1805526B8 (--1CIconTask@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRegistryPackageChangeListenerTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
