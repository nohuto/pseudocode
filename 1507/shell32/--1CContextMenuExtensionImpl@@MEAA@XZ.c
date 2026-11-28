/*
 * XREFs of ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x180218228
 * Callers:
 *     ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x180218284 (--_ECRecentDocsContextMenu@@UEAAPEAXI@Z.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x1802A40C0 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryFolderContextMenu@@MEAA@XZ @ 0x1804CB510 (--1CLibraryFolderContextMenu@@MEAA@XZ.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x1804CD798 (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 *     ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1804D2814 (--1COpenSearchContextMenu@@MEAA@XZ.c)
 *     ??1CLocationContextMenu@@MEAA@XZ @ 0x1804D3050 (--1CLocationContextMenu@@MEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CContextMenuExtensionImpl::~CContextMenuExtensionImpl(CContextMenuExtensionImpl *this)
{
  *(_QWORD *)this = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
