/*
 * XREFs of ??1CLocationContextMenu@@MEAA@XZ @ 0x18052A924
 * Callers:
 *     ??_GCLocationContextMenu@@MEAAPEAXI@Z @ 0x18052A9C0 (--_GCLocationContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CLocationContextMenu::~CLocationContextMenu(CLocationContextMenu *this)
{
  *(_QWORD *)this = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
