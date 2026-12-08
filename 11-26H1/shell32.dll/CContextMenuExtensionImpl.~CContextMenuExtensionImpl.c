/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ
 * Callers:
 *     ??1CEncryptionContextMenu@@MEAA@XZ
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ
 *     ??1CLocationContextMenu@@MEAA@XZ
 *     ??1COpenSearchContextMenu@@MEAA@XZ
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z
 *     _CManageLibraryLocationBase::QueryService_::_1_::dtor$1
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 6));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 5);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
}
