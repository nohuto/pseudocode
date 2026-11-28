/*
 * XREFs of PathIsEqualOrSubFolder @ 0x180087FF0
 * Callers:
 *     SHGetCorrectOwnerSid @ 0x180017220 (SHGetCorrectOwnerSid.c)
 *     ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x18001E3D0 (-_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18002E43C (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18012080C (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     PathIsInsideTemporaryFolderLongName @ 0x180129FD4 (PathIsInsideTemporaryFolderLongName.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x18020D2B8 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     PathIsShortcutToProgram @ 0x18021DE0C (PathIsShortcutToProgram.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18026EE30 (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18028E7AC (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 *     PathIsDefaultPictures @ 0x18029367C (PathIsDefaultPictures.c)
 *     ?OnNOTIFYCOPYHOOK@CBriefcaseViewCB@@AEAAJKPEBU_COPYHOOKINFO@@@Z @ 0x1802C9508 (-OnNOTIFYCOPYHOOK@CBriefcaseViewCB@@AEAAJKPEBU_COPYHOOKINFO@@@Z.c)
 *     ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x180386750 (-_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z.c)
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803CD27C (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?GetSpecialFolderID@@YAHPEBGPEBHI@Z @ 0x1803F6CD8 (-GetSpecialFolderID@@YAHPEBGPEBHI@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x180411A94 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804176AC (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_ShouldExcludeFileFromHardLink@@YAHPEBG@Z @ 0x18041AB24 (-_ShouldExcludeFileFromHardLink@@YAHPEBG@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180425D44 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804852A0 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 * Callees:
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(const WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
