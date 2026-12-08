/*
 * XREFs of ??1CLocationContextMenu@@MEAA@XZ
 * Callers:
 *     ??_GCLocationContextMenu@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CContextMenuExtensionImpl@@MEAA@XZ
 */

void __fastcall CLocationContextMenu::~CLocationContextMenu(CLocationContextMenu *this)
{
  *(_QWORD *)this = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 7);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
