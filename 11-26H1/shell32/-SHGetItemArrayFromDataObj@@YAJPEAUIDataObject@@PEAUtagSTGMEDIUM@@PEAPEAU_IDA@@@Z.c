/*
 * XREFs of ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A31A4
 * Callers:
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802E01F0 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180327A00 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180364880 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1803649A8 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?DataObj_GetChildIDList@@YAJPEAUIDataObject@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803DE55C (-DataObj_GetChildIDList@@YAJPEAUIDataObject@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x18040D15C (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485EDC (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x1804A15E8 (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 *     ?_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804A1690 (-_ItemDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804A18B0 (-_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     DataObj_CopyHIDA @ 0x180536DB8 (DataObj_CopyHIDA.c)
 *     DataObj_GetFolderIDList @ 0x180536E78 (DataObj_GetFolderIDList.c)
 *     DataObj_GetHIDA @ 0x180536EE8 (DataObj_GetHIDA.c)
 *     SHInvokeCommandOnDataObject @ 0x180541568 (SHInvokeCommandOnDataObject.c)
 *     ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180568E40 (-DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x18059E784 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18059F168 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x18059F848 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800A34D8 (-_InitClipboardFormats@@YAXXZ.c)
 */

int __fastcall SHGetItemArrayFromDataObj(struct IDataObject *a1, struct tagSTGMEDIUM *a2, struct _IDA **a3)
{
  unsigned __int16 v6; // dx

  _InitClipboardFormats();
  return SHGetItemArrayFromDataObjEx(a1, v6, a2, a3);
}
