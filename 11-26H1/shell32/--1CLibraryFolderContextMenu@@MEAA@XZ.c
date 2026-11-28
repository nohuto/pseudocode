/*
 * XREFs of ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x18051BCFC
 * Callers:
 *     ??_GCLibraryFolderContextMenu@@MEAAPEAXI@Z @ 0x18051BDAC (--_GCLibraryFolderContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLibraryFolderContextMenu::~CLibraryFolderContextMenu(CLibraryFolderContextMenu *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CLibraryFolderContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLibraryFolderContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLibraryFolderContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
