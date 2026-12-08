/*
 * XREFs of ??1CFolderMenu@@EEAA@XZ
 * Callers:
 *     ??_ECFolderMenu@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DestroyCallback
 *     ImageList_Destroy
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderMenu::~CFolderMenu(CFolderMenu *this)
{
  struct _DPA **v2; // rsi
  struct _DPA *v3; // rcx
  struct _IMAGELIST *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  v2 = (struct _DPA **)((char *)this + 152);
  v3 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CFolderMenu::s_FreeMenuItemData, 0LL);
    *v2 = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 10);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
  v4 = (struct _IMAGELIST *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    ImageList_Destroy(v4);
  }
  v5 = (void *)*((_QWORD *)this + 16);
  if ( v5 )
  {
    DeleteObject(v5);
  }
  v6 = *((_QWORD *)this + 17);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, GUID *, CFolderMenu *, _QWORD))(*(_QWORD *)v6 + 32LL))(
      v6,
      &CLSID_EnumExplorerCommandOnMenu,
      this,
      0LL);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 17);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 18);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
