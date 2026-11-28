/*
 * XREFs of _Init_thread_footer @ 0x1802AB02C
 * Callers:
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180020588 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180020800 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?Init@CInstClassFactory@@QEAAJXZ @ 0x180063BA0 (-Init@CInstClassFactory@@QEAAJXZ.c)
 *     EncodeCommonRelativePath @ 0x1800E6538 (EncodeCommonRelativePath.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x18011B054 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__ @ 0x18014C4E0 (_dynamic_initializer_for__ATL--IConnectionPointContainerImpl_CShellFolderViewOC_--pConnMap__.c)
 *     ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x18014CA40 (-GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z.c)
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1801E5920 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     GetHomePidl @ 0x1802217B8 (GetHomePidl.c)
 *     ?EnsureDispatcherQueueController@CDesktopBrowser@@IEAAJXZ @ 0x180233D78 (-EnsureDispatcherQueueController@CDesktopBrowser@@IEAAJXZ.c)
 *     GetGalleryPidl @ 0x18023F370 (GetGalleryPidl.c)
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x18024D438 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180291924 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 *     ?InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ @ 0x1802A2C78 (-InitializeXamlApplication@CDesktopBrowser@@IEAAJXZ.c)
 *     ?IsEduModeEnabled@@YA_NXZ @ 0x180324E2C (-IsEduModeEnabled@@YA_NXZ.c)
 *     ?IsPathUnderSystemDir@@YA_NPEBG@Z @ 0x1803646B4 (-IsPathUnderSystemDir@@YA_NPEBG@Z.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x180377BF0 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1803889D0 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 *     GetGalleryPidl_0 @ 0x1803BAF50 (GetGalleryPidl_0.c)
 *     GetHomePidl_0 @ 0x1803BAFC0 (GetHomePidl_0.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x18041A234 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18045C46C (-ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x1804639BC (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x1805078C0 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&stru_1807249F0);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 16LL) = Init_global_epoch;
  LeaveCriticalSection(&stru_1807249F0);
  return Init_thread_notify();
}
