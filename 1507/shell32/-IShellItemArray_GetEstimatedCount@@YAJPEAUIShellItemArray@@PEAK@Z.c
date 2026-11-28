/*
 * XREFs of ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC
 * Callers:
 *     sub_180013BC8 @ 0x180013BC8 (sub_180013BC8.c)
 *     ?GetState@COpenCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800140D0 (-GetState@COpenCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z @ 0x180018EF4 (-_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18012FD38 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x18020B3BC (DoesBoundedItemArrayMatchAQS.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x180219570 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1802378A4 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180238610 (-GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023A830 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x18023A95C (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z @ 0x18023BD0C (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFold.c)
 *     ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18023C46C (-_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x18023D850 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 *     ?_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z @ 0x18023E5D8 (-_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x1802731E0 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180284E90 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1802880DC (-_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180288700 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180295D00 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1803D5BF0 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x1803D7924 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     SHGetContextMenuOfSelection @ 0x1804EE670 (SHGetContextMenuOfSelection.c)
 *     SHGetItemArrayOfSelection @ 0x1804EE774 (SHGetItemArrayOfSelection.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18057EBF4 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1805BC680 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IShellItemArray_GetEstimatedCount(struct IShellItemArray *a1, unsigned int *a2)
{
  unsigned int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
         &v6) < 0 )
  {
    return ((unsigned int (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, a2);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
