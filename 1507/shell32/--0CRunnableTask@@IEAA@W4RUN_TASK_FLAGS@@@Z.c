/*
 * XREFs of ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18006BCA0
 * Callers:
 *     ??0CVerbStateTask@@QEAA@XZ @ 0x18001822C (--0CVerbStateTask@@QEAA@XZ.c)
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x18001C000 (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z.c)
 *     ??0CGCTask@@IEAA@XZ @ 0x18006A2E0 (--0CGCTask@@IEAA@XZ.c)
 *     ??0CShellFolderSetEnumTask@@QEAA@XZ @ 0x18006BA48 (--0CShellFolderSetEnumTask@@QEAA@XZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006C984 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x180094D78 (--0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z.c)
 *     ??0CGetIconTask@@QEAA@XZ @ 0x1800AF94C (--0CGetIconTask@@QEAA@XZ.c)
 *     CTaskEnumHKCR_Create @ 0x1800BA9DC (CTaskEnumHKCR_Create.c)
 *     ?s_RegistryChangeCB@CRegistryPackageChangeListenerBase@@CAXPEAX@Z @ 0x180105DE0 (-s_RegistryChangeCB@CRegistryPackageChangeListenerBase@@CAXPEAX@Z.c)
 *     ??0CComCatCacheTask@@QEAA@XZ @ 0x18028FC1C (--0CComCatCacheTask@@QEAA@XZ.c)
 *     ?CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEAPEAUIRunnableTask@@@Z @ 0x1802AD3E8 (-CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEA.c)
 *     ??0CFillPropertiesTask@@QEAA@AEBU_GUID@@PEAVCCollectionLock@@@Z @ 0x18042F17C (--0CFillPropertiesTask@@QEAA@AEBU_GUID@@PEAVCCollectionLock@@@Z.c)
 *     ??0CFolderThumbnail@@QEAA@XZ @ 0x180440F80 (--0CFolderThumbnail@@QEAA@XZ.c)
 *     ??0CFilterTask@@QEAA@XZ @ 0x180469228 (--0CFilterTask@@QEAA@XZ.c)
 *     ??0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1804692A4 (--0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ??0CSortTask@@QEAA@XZ @ 0x180469308 (--0CSortTask@@QEAA@XZ.c)
 *     ??0CNewMenuConsolidator@@QEAA@XZ @ 0x18049EF08 (--0CNewMenuConsolidator@@QEAA@XZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804BAE78 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 *     ??0CRebuildSessionTask@@IEAA@XZ @ 0x1804C5270 (--0CRebuildSessionTask@@IEAA@XZ.c)
 *     ??0CSnapRTask@@IEAA@XZ @ 0x1804C52C4 (--0CSnapRTask@@IEAA@XZ.c)
 *     ??0CResultsTaskBase@@IEAA@XZ @ 0x1804DD160 (--0CResultsTaskBase@@IEAA@XZ.c)
 *     ??0CSearchHistoryStoreEntryTask@@QEAA@XZ @ 0x1804DF2B0 (--0CSearchHistoryStoreEntryTask@@QEAA@XZ.c)
 *     ??0CMockSuggestionsTask@@QEAA@XZ @ 0x1804DFC40 (--0CMockSuggestionsTask@@QEAA@XZ.c)
 *     ??0CWaitTask@@QEAA@XZ @ 0x180501834 (--0CWaitTask@@QEAA@XZ.c)
 *     ??0CMNEnumTask@@QEAA@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x180551DB4 (--0CMNEnumTask@@QEAA@PEAVCMNLock@@PEAUMNITEM@@@Z.c)
 *     ??0CIconTask@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@P6AXPEAXII@Z1I@Z @ 0x18055264C (--0CIconTask@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@P6AXPEAXII@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::CRunnableTask(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)a1 = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &CRegistryPackageChangeListenerTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  result = a1;
  *(_DWORD *)(a1 + 48) = a2;
  return result;
}
