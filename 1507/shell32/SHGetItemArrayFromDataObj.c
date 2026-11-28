/*
 * XREFs of SHGetItemArrayFromDataObj @ 0x180089F5C
 * Callers:
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     EnumShellItemsFromHIDADataObject @ 0x18020B6BC (EnumShellItemsFromHIDADataObject.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180218BF0 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     SHCreateLinksEx @ 0x18024CDE0 (SHCreateLinksEx.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180265618 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x180265E48 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 *     ?_GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180266488 (-_GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x18029B1D0 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x18029B2CC (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802B991C (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C82B0 (-CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x180305F30 (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 *     ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180306080 (-_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180307840 (-_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x180348298 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180399494 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423FFC (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180425724 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1804267D4 (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180426F8C (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     DataObj_CopyHIDA @ 0x1804ED64C (DataObj_CopyHIDA.c)
 *     DataObj_GetFolderIDList @ 0x1804ED84C (DataObj_GetFolderIDList.c)
 *     DataObj_GetHIDA @ 0x1804ED8B4 (DataObj_GetHIDA.c)
 *     DataObj_GetHIDACount @ 0x1804ED8DC (DataObj_GetHIDACount.c)
 *     SHInvokeCommandOnDataObject @ 0x1804EED68 (SHInvokeCommandOnDataObject.c)
 *     ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18054A2F0 (-DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     sub_18008A048 @ 0x18008A048 (sub_18008A048.c)
 */

__int64 __fastcall SHGetItemArrayFromDataObj(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx

  sub_18008A048();
  return SHGetItemArrayFromDataObjEx(a1, v6, a2, a3);
}
