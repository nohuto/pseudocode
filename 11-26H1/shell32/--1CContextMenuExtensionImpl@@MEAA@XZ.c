/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x1802DB904
 * Callers:
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x1802DC604 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x180412D60 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x18051B128 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x18051BCFC (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x18051DE4C (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x18052A924 (--1CLocationContextMenu@@MEAA@XZ.c)
 *     _CManageLibraryLocationBase::QueryService_::_1_::dtor$1 @ 0x1805D981E (_CManageLibraryLocationBase--QueryService_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  ILFree(*((LPITEMIDLIST *)this + 6));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
