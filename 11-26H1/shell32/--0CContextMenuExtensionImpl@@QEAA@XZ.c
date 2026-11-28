/*
 * XREFs of ??0CContextMenuExtensionImpl@@QEAA@XZ @ 0x1802DB488
 * Callers:
 *     CEncryptionContextMenuHandler_CreateInstance @ 0x180413DC0 (CEncryptionContextMenuHandler_CreateInstance.c)
 *     CRecentDocsContextMenu_CreateInstance @ 0x180443300 (CRecentDocsContextMenu_CreateInstance.c)
 *     COpenSearchContextMenu_CreateInstance @ 0x18051B8C0 (COpenSearchContextMenu_CreateInstance.c)
 *     CLibraryFolderContextMenu_CreateInstance @ 0x18051DCE0 (CLibraryFolderContextMenu_CreateInstance.c)
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18051F050 (-QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CLocationContextMenu_Create @ 0x18052AFC4 (CLocationContextMenu_Create.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CContextMenuExtensionImpl *__fastcall CContextMenuExtensionImpl::CContextMenuExtensionImpl(
        CContextMenuExtensionImpl *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx
  CContextMenuExtensionImpl *result; // rax

  CObjectWithSite::CObjectWithSite((CContextMenuExtensionImpl *)((char *)this + 16));
  *(_DWORD *)(v1 + 32) = 1;
  *(_QWORD *)(v1 + 8) = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v1 = &CContextMenuExtensionImpl::`vftable'{for `IContextMenu3'};
  *v2 = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  result = (CContextMenuExtensionImpl *)v1;
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  return result;
}
