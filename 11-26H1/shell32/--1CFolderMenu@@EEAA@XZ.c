/*
 * XREFs of ??1CFolderMenu@@EEAA@XZ @ 0x18046D984
 * Callers:
 *     ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x18046DAB0 (--_ECFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x18001D104 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     ImageList_Destroy @ 0x180078F98 (ImageList_Destroy.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    DPA_DestroyCallback(v3, CFolderMenu::s_FreeMenuItemData, 0LL);
    *v2 = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  v4 = (struct _IMAGELIST *)*((_QWORD *)this + 15);
  if ( v4 )
    ImageList_Destroy(v4);
  v5 = (void *)*((_QWORD *)this + 16);
  if ( v5 )
    DeleteObject(v5);
  v6 = *((_QWORD *)this + 17);
  if ( v6 )
    (*(void (__fastcall **)(__int64, GUID *, CFolderMenu *, _QWORD))(*(_QWORD *)v6 + 32LL))(
      v6,
      &CLSID_EnumExplorerCommandOnMenu,
      this,
      0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 18);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
}
