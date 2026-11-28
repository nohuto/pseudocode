/*
 * XREFs of DPA_Sort @ 0x1800A8580
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003925C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006B3F0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?Sort@?$CDPA@GVCTContainer_PolicyLocalMem@@@@QEAAHP6AHPEBG0_J@Z1@Z @ 0x1800A854C (-Sort@-$CDPA@GVCTContainer_PolicyLocalMem@@@@QEAAHP6AHPEBG0_J@Z1@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x180100708 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1801023CC (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z @ 0x180105F60 (-EnumPackages@CRegistryPackageList@@QEAAJPEBG00@Z.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802C4A74 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x18030B1E0 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18030C5C8 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x18032BC50 (-_ConstrainLocations@CProgressDialogUI@@AEAAXXZ.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1803966B0 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x180439CD4 (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV-$CDPA@UORDERITEM@.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180512564 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18051270C (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x18051C6B0 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18053E950 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805410D0 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     DPA_Merge @ 0x180559980 (DPA_Merge.c)
 * Callees:
 *     sub_1800A85D8 @ 0x1800A85D8 (sub_1800A85D8.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

BOOL __stdcall DPA_Sort(HDPA hdpa, PFNDACOMPARE pfnCompare, LPARAM lParam)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]

  if ( !pfnCompare )
    return 0;
  v5 = *(_DWORD *)hdpa;
  v4[0] = *((_QWORD *)hdpa + 1);
  v4[1] = pfnCompare;
  v4[2] = lParam;
  return sub_1800A85D8(v4);
}
