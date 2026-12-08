/*
 * XREFs of ??1CFolderItemsMultiLevel@@MEAA@XZ
 * Callers:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CFolder@@UEAAKXZ
 *     DPA_DestroyCallback
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderItemsMultiLevel::~CFolderItemsMultiLevel(CFolderItemsMultiLevel *this)
{
  struct _DPA *v2; // rcx
  CFolder *v3; // rcx

  *(_QWORD *)this = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
  *((_QWORD *)this + 1) = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 2) = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
  *((_QWORD *)this + 5) = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)FreePidlCallBack, 0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 30) = 0;
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 14);
  v3 = (CFolder *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    CFolder::Release(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
}
