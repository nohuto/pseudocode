/*
 * XREFs of ??1CShellFolderSetEnumTask@@EEAA@XZ
 * Callers:
 *     ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ??1CRunnableTask@@MEAA@XZ
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z
 */

void __fastcall CShellFolderSetEnumTask::~CShellFolderSetEnumTask(CShellFolderSetEnumTask *this)
{
  *(_QWORD *)this = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  ILFree(*((LPITEMIDLIST *)this + 10));
  ILFree(*((LPITEMIDLIST *)this + 11));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 14);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 15);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 16);
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 17);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 17);
  CRunnableTask::~CRunnableTask(this);
}
