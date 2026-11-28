/*
 * XREFs of SHBindToFolderIDListParent @ 0x180046850
 * Callers:
 *     ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x180015AE8 (-TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18025AF14 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180265618 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x180265E48 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 *     ?_GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x180266488 (-_GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetAbsoluteName@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z @ 0x1802A7D9C (-_GetAbsoluteName@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z.c)
 *     ?_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z @ 0x1802B974C (-_CheckWebFoldersOverride@CBitBucketDropTarget@@AEAAHPEAUIDataObject@@PEAK@Z.c)
 *     ?BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C8120 (-BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180399494 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803F51B0 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180424BBC (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z @ 0x180466608 (-_GetDisplayName@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KPEAGH@Z.c)
 *     ?_GetAbsoluteName@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z @ 0x180483750 (-_GetAbsoluteName@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z.c)
 *     ReparseRelativeIDListAndCreateItem @ 0x1804E8500 (ReparseRelativeIDListAndCreateItem.c)
 *     SimpleToRealIDListWithContext @ 0x1804E8A38 (SimpleToRealIDListWithContext.c)
 *     DisplayNameOfAsBSTR @ 0x1804EDC94 (DisplayNameOfAsBSTR.c)
 *     SHInvokeCommandOnPidl @ 0x1804EEF3C (SHInvokeCommandOnPidl.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180046880 (SHBindToFolderIDListParentEx.c)
 */

HRESULT __stdcall SHBindToFolderIDListParent(
        IShellFolder *psfRoot,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppv,
        LPCITEMIDLIST *ppidlLast)
{
  return SHBindToFolderIDListParentEx(psfRoot, pidl, 0LL, riid, ppv, ppidlLast);
}
