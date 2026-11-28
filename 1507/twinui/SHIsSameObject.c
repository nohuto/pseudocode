/*
 * XREFs of SHIsSameObject @ 0x180058780
 * Callers:
 *     ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008080 (-MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008190 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008390 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001C500 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18001C75C (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18001C7D0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18001ED74 (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ?OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180040860 (-OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180041080 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800414A0 (-HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplication.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180042390 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x180050590 (-FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAP.c)
 *     ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x18005063C (--$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLau.c)
 *     ?_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z @ 0x18005070C (-_RevokePendingLaunchBySource@CActivationLayoutPreferences@@AEAAXPEAUIImmersiveApplication@@@Z.c)
 *     ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180066BD0 (-ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180084D60 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18009DB70 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x1800A2960 (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 *     ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x1800AE58C (-_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800B0C80 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 *     ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z @ 0x1800B4C5C (-ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z.c)
 *     ?HandleInComingCall@CImmersiveLauncher@@UEAAKKPEAUHTASK__@@KPEAUtagINTERFACEINFO@@@Z @ 0x1800E3B40 (-HandleInComingCall@CImmersiveLauncher@@UEAAKKPEAUHTASK__@@KPEAUtagINTERFACEINFO@@@Z.c)
 *     ?ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E3BA0 (-ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_RE.c)
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 *     ?_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z @ 0x18011111C (-_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z.c)
 *     ?DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180111EE0 (-DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?_GetListenerIndex@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129D48 (-_GetListenerIndex@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180135510 (-DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1801B66E8 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1801B6EF4 (-_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveAp.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801BEF4C (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 *     ?GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitionTargetSpecialFlags@@@Z @ 0x1801D9CA0 (-GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitio.c)
 *     ?PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DCEB0 (-PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperatio.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1802425E4 (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180242AD4 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180266C04 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180288D10 (-ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Reset@CImmersiveLauncher@@AEAAXXZ @ 0x18028A974 (-_Reset@CImmersiveLauncher@@AEAAXXZ.c)
 *     ?_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18028B164 (-_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032BB90 (-SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRen.c)
 *     ?HandleCurrentMonitorDisconnect@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803717C4 (-HandleCurrentMonitorDisconnect@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE.c)
 *     ?HandleRotationOrResolutionChange@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18037190C (-HandleRotationOrResolutionChange@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSI.c)
 *     ?UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x180382150 (-UnregisterForFilterChanges@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIWeakReference@WeakRef.c)
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180384930 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180384E40 (-InvokeAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z @ 0x180387064 (-_GetMonitorFrameForFrame@CAllUpViewHost@@AEAAJPEAUIMultitaskingViewFrame@@PEAUMonitorFrame@@@Z.c)
 *     ?CurrentVirtualDesktopChanged@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18038AA90 (-CurrentVirtualDesktopChanged@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?ViewVirtualDesktopChanged@SwitchItemFilteredCollection@@UEAAJPEAUIApplicationView@@@Z @ 0x18038B9D0 (-ViewVirtualDesktopChanged@SwitchItemFilteredCollection@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?IsElementForItemData@CSwitchItemElement@@UEAA_NPEAUIUnknown@@@Z @ 0x18038BE70 (-IsElementForItemData@CSwitchItemElement@@UEAA_NPEAUIUnknown@@@Z.c)
 *     ?FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18038ECD0 (-FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElem.c)
 *     ?ShouldTreatItemAsMinimized@AllUpViewDismissalAnimationCoordinator@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x18038EF00 (-ShouldTreatItemAsMinimized@AllUpViewDismissalAnimationCoordinator@@MEAA_NPEAUISwitchItemElement.c)
 *     ?DragEnding@CSwitchItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180392CD0 (-DragEnding@CSwitchItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?DragStarted@CSwitchItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x180392D60 (-DragStarted@CSwitchItemElement@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?DragEnded@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x1803A1E10 (-DragEnded@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?DragStarted@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@@Z @ 0x1803A1E90 (-DragStarted@SwitchItemThumbnailElement@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?ButtonClicked@CScrollButtonContainer@@UEAAXPEAUIGlyphButton@@@Z @ 0x1803A3B30 (-ButtonClicked@CScrollButtonContainer@@UEAAXPEAUIGlyphButton@@@Z.c)
 *     ?ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x1803A74E0 (-ItemRemoved@CVirtualDesktopContainerElement@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableIt.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_46acacc7bca62ccc927d4b10cbfb13f1_@@@@@?$CTSimpleFixedArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_46acacc7bca62ccc927d4b10cbfb13f1_@@@@AEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x1803A87DC (--$FindEx@V-$CLambdaCompareHelper@V_lambda_46acacc7bca62ccc927d4b10cbfb13f1_@@@@@-$CTSimpleFixed.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_58c77bed6941268672b45b2e05610f2f_@@@@@?$CTSimpleFixedArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_58c77bed6941268672b45b2e05610f2f_@@@@AEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x1803A8898 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_58c77bed6941268672b45b2e05610f2f_@@@@@-$CTSimpleFixed.c)
 *     ??$FindEx@V?$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@@?$CTSimpleFixedArray@UComponentInfo@ItemAnimationCoordinatorBase@@V?$CSimpleArrayStandardCompareHelper@UComponentInfo@ItemAnimationCoordinatorBase@@@@@@QEBAJAEBV?$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@AEBUComponentInfo@ItemAnimationCoordinatorBase@@PEA_K_K@Z @ 0x1803A8964 (--$FindEx@V-$CLambdaCompareHelper@V_lambda_ec329804b179192a88506f3468025a06_@@@@@-$CTSimpleFixed.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804442A0 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 *     ?Compare@CImmersiveAppFinderByMonitor@@QEBAHAEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x180444F60 (-Compare@CImmersiveAppFinderByMonitor@@QEBAHAEBV-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180447E20 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x180448A20 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180497380 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180499300 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 *     ?CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z @ 0x18049F3D0 (-CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z.c)
 *     ?GetLastCommittedInputTypeForApplication@InputTracker@@EEAA?AW4InputTrackerType@@PEAUIApplicationView@@@Z @ 0x18049F410 (-GetLastCommittedInputTypeForApplication@InputTracker@@EEAA-AW4InputTrackerType@@PEAUIApplicatio.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x1804A26C8 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 *     ?IsEqualByView@CSnappedWindow@@UEBA_NPEAUIApplicationView@@@Z @ 0x1804A2E60 (-IsEqualByView@CSnappedWindow@@UEBA_NPEAUIApplicationView@@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ @ 0x1804A4418 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJXZ.c)
 *     ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1804A53D0 (-OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLIC.c)
 *     ?IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFE90 (-IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1804C36FC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 *     ?Compare@CTempAppVisualFinderByView@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1804C5630 (-Compare@CTempAppVisualFinderByView@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 *     ?ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z @ 0x1804C6030 (-ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetEntryCountForView@PositionAdjustmentHistory@@AEAAHPEAUIApplicationView@@@Z @ 0x1804C704C (-GetEntryCountForView@PositionAdjustmentHistory@@AEAAHPEAUIApplicationView@@@Z.c)
 *     ?IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z @ 0x1804CA4B8 (-IsViewInArray@TabletModePositionerOperation@@AEAA_NPEAUIApplicationView@@PEAUIObjectArray@@@Z.c)
 *     ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF368 (-InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x1804D0724 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 *     ?GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x1804D158C (-GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?GetSibling@CoverWindowAcc@@UEAAJPEAUIRawElementProviderSimple@@W4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x1804DEFF0 (-GetSibling@CoverWindowAcc@@UEAAJPEAUIRawElementProviderSimple@@W4NavigateDirection@@PEAPEAUIRaw.c)
 *     ?DetermineRelativeDirection@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@0PEAI@Z @ 0x1804ED230 (-DetermineRelativeDirection@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@0PEAI@Z.c)
 *     ?RemoveDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804EEB60 (-RemoveDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804EEC20 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804F0950 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804F0D48 (-_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     MaybeUnwrapAppInstanceFolderDelegateItem @ 0x180518850 (MaybeUnwrapAppInstanceFolderDelegateItem.c)
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18052C264 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 *     ??$FindEx@VCAppLayoutAnimationDataFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutAnimationDataFinderByView@@AEBV?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18057031C (--$FindEx@VCAppLayoutAnimationDataFinderByView@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLayoutAnima.c)
 *     ??$FindEx@VCAppLayoutOperationItemFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutOperationItemFinderByView@@AEBV?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1805704B4 (--$FindEx@VCAppLayoutOperationItemFinderByView@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLayoutOpera.c)
 *     ?_EvictAllItems@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@PEA_N@Z @ 0x180571664 (-_EvictAllItems@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@PEA.c)
 *     ??$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByItem@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180572864 (--$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 *     ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1805728D4 (--$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 *     ?IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z @ 0x180573C20 (-IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z.c)
 *     ?IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x180575570 (-IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x180081820 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A45C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall SHIsSameObject(CMultitaskingViewElementBase *a1, CMultitaskingViewElementBase *a2)
{
  CMultitaskingViewElementBase *v2; // rdi
  CMultitaskingViewElementBase *v3; // rsi
  __int64 (__fastcall *v5)(CMultitaskingViewElementBase *, GUID *, _QWORD *); // rbx
  __int64 v6; // r8
  int CanCastTo; // ebp
  void (__fastcall *v8)(CMultitaskingViewElementBase *); // rbx
  __int64 (__fastcall *v9)(CMultitaskingViewElementBase *, GUID *, CMultitaskingViewElementBase **); // rbx
  __int64 v10; // r8
  int v11; // ebp
  volatile int *v12; // rdx
  void (__fastcall *v13)(CMultitaskingViewElementBase *); // rbx
  unsigned int v14; // esi
  struct Microsoft::WRL::Details::ModuleBase *v15; // rdi
  __int64 (__fastcall *v16)(CMultitaskingViewElementBase *); // rbx
  void *(__fastcall *v17)(CSwitchItemElement *__hidden, unsigned int); // rbx
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // r14
  struct Microsoft::WRL::Details::ModuleBase *v21; // rdi
  __int64 (__fastcall *v22)(CMultitaskingViewElementBase *); // rbx
  _QWORD v23[2]; // [rsp+20h] [rbp-48h] BYREF
  CMultitaskingViewElementBase *v24; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  if ( a1 && a2 )
  {
    if ( a1 == a2 )
      return 1LL;
    v5 = **(__int64 (__fastcall ***)(CMultitaskingViewElementBase *, GUID *, _QWORD *))a1;
    v23[0] = 0LL;
    v24 = 0LL;
    if ( (char *)v5 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v23[0] = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v8 = *(void (__fastcall **)(CMultitaskingViewElementBase *))(v6 + 8);
        v23[0] = v3;
        v8(v3);
        CanCastTo = 0;
      }
      else
      {
        if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
        {
          v23[0] = v3;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                        (char *)v3 + 200,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        v23);
          if ( CanCastTo < 0 )
            goto LABEL_14;
          v3 = (CMultitaskingViewElementBase *)v23[0];
        }
        (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v3 + 8LL))(v3);
      }
    }
    else
    {
      CanCastTo = v5(a1, &GUID_00000000_0000_0000_c000_000000000046, v23);
    }
LABEL_14:
    if ( CanCastTo < 0 )
      return 0;
    v9 = **(__int64 (__fastcall ***)(CMultitaskingViewElementBase *, GUID *, CMultitaskingViewElementBase **))v2;
    if ( (char *)v9 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v24 = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v13 = *(void (__fastcall **)(CMultitaskingViewElementBase *))(v10 + 8);
        v24 = v2;
        v13(v2);
        v11 = 0;
      }
      else
      {
        if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
        {
          v24 = v2;
          v11 = 0;
        }
        else
        {
          v11 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                  (char *)v2 + 200,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v24);
          if ( v11 < 0 )
            goto LABEL_24;
          v2 = v24;
        }
        (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v2 + 8LL))(v2);
      }
    }
    else
    {
      v11 = v9(v2, &GUID_00000000_0000_0000_c000_000000000046, &v24);
    }
LABEL_24:
    v14 = 1;
    if ( v11 < 0 )
      goto LABEL_39;
    v15 = v24;
    v16 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v24 + 16LL);
    if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
             (CMultitaskingViewElementBase *)((char *)v24 + 228),
             v12) )
      {
        goto LABEL_39;
      }
      v17 = *(void *(__fastcall **)(CSwitchItemElement *__hidden, unsigned int))(*(_QWORD *)v15 + 648LL);
      if ( v17 == CSwitchItemElement::`vector deleting destructor' )
      {
        v18 = *((_QWORD *)v15 + 81);
        if ( v18 )
          *(_QWORD *)(v18 + 16) = 0LL;
        v19 = *((_QWORD *)v15 + 81);
        if ( v19 )
        {
          *((_QWORD *)v15 + 81) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v20 = *((_QWORD *)v15 + 76);
        if ( v20 )
        {
          *((_QWORD *)v15 + 76) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)v15 + 600);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)v15 + 592);
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((char *)v15 + 584);
        Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((char *)v15 + 576);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)v15 + 568);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)v15 + 560);
        Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((char *)v15 + 552);
        *((_DWORD *)v15 + 57) = -1073741823;
        CMultitaskingViewElementBase::~CMultitaskingViewElementBase(v15);
        operator delete(v15);
      }
      else
      {
        v17(v15, 1u);
      }
      v15 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      {
LABEL_39:
        v21 = (struct Microsoft::WRL::Details::ModuleBase *)v23[0];
        v22 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v23[0] + 16LL);
        if ( v22 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v23[0] + 228LL), v12)
            || ((*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64))(*(_QWORD *)v21 + 648LL))(
                  v21,
                  1LL),
                (v21 = Microsoft::WRL::Details::ModuleBase::module_) == 0LL) )
          {
LABEL_44:
            if ( v11 >= 0 && (CMultitaskingViewElementBase *)v23[0] == v24 )
              return v14;
            return 0;
          }
          v22 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL);
        }
        v22(v21);
        goto LABEL_44;
      }
      v16 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                     + 16LL);
    }
    v16(v15);
    goto LABEL_39;
  }
  return 0LL;
}
