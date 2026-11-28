/*
 * XREFs of ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920
 * Callers:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000F42C (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18000F580 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180012FCC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??_E?$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderImpl@@UEAAPEAXI@Z @ 0x1800132A0 (--_E-$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderI.c)
 *     ??_ECDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x18001A5A0 (--_ECDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ?s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z @ 0x18001A720 (-s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z.c)
 *     ??_ECDelayedTask@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x18001A770 (--_ECDelayedTask@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x18001A7FC (-RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4Tas.c)
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18001EF28 (--$FindEx@VCISyncStatusCacheEntryComparer@@@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusCacheEntr.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180027C30 (-CreateInstance@-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x18002CDFC (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18006D780 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180077378 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18007CBCC (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x18007CF04 (-_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18007D590 (--_E-$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007DC40 (-HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007DDF0 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008BFF0 (-CreateInstance@-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ??_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z @ 0x1800AC930 (--_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BFBE0 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C0E90 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x1800C1680 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800C16B4 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800C19CC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x1800FBE30 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180105460 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801058F0 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x180121E50 (-GetBrowserSessionId@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180129990 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801310B0 (-CreateInstance@-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UE.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801323E0 (-CreateInstance@-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180144F40 (-CreateInstance@-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180145190 (-CreateInstance@-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 *     sub_180155684 @ 0x180155684 (sub_180155684.c)
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E7420 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIServiceProvider@@UIOpenWithTypeOverride@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802371B0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIServiceProvide.c)
 *     ??_ECOpenWithTypeOverride@@UEAAPEAXI@Z @ 0x180237340 (--_ECOpenWithTypeOverride@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIPersistPropertyBag@@UIContextMenuCB@@U?$ChainInterfaces@UIPersistPropertyBag@@UIPersist@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIThumbnailHandlerFactory@@VCWRLObjectWithSite@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802460D0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UIShellFolder2@@UI.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumIDList@@UIQueryContinue@@UIObjectArray@@VCWRLObjectWithSite@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180246110 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumIDList@@UIQueryContinue@@UIObje.c)
 *     ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x180246200 (--_ECPCSettingsEnum@@UEAAPEAXI@Z.c)
 *     ??_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z @ 0x180251940 (--_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z.c)
 *     ?AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180251964 (-AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180252164 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveSink@CEventSinkContainer@@QEAAJK@Z @ 0x1802523C0 (-RemoveSink@CEventSinkContainer@@QEAAJK@Z.c)
 *     ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18026D370 (-QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180277A5C (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x180279620 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180284E90 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180288448 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VPropertySheetHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18029AA30 (-CreateInstance@-$SimpleClassFactory@VPropertySheetHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802BD814 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_1802BD814.c)
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802BDAC0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802BEDD0 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E0B90 (-CreateInstance@-$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E0C30 (-CreateInstance@-$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPremiumBitLockerVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E0CD0 (-CreateInstance@-$SimpleClassFactory@VCPremiumBitLockerVisibilityCondition@@$0A@@WRL@Microsoft@@.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCResetEASPolicyVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E0D70 (-CreateInstance@-$SimpleClassFactory@VCResetEASPolicyVisibilityCondition@@$0A@@WRL@Microsoft@@UE.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18030EA60 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A2970 (--$As@UIUnknown@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIUnknown@.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UIBindableVector@Interop@Xaml@UI@Windows@@U?$InterfaceList@UIBindableObservableVector@Interop@Xaml@UI@Windows@@U?$InterfaceList@UIBindableIterable@Interop@Xaml@UI@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UISetCustomPropertyProvider@Storage@Internal@Windows@@U?$InterfaceList@UINotifyPropertyChanged@Data@Xaml@UI@Windows@@U?$InterfaceList@UIObjectWithItemCollection@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803A58A4 (--1-$RuntimeClass@U-$InterfaceList@UIBindableVector@Interop@Xaml@UI@Windows@@U-$InterfaceList@UI.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UIObjectWithItem@@U?$InterfaceList@UISetCustomPropertyProvider@Storage@Internal@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UINotifyPropertyChanged@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UIItemEventSink@@U?$InterfaceList@UIItemCommandServices@Storage@Internal@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803A58D8 (--1-$RuntimeClass@U-$InterfaceList@UIObjectWithItem@@U-$InterfaceList@UISetCustomPropertyProvide.c)
 *     ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1803A8590 (-IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueConfirmationInterrupt@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B0630 (-CreateInstance@-$SimpleClassFactory@VCByValueConfirmationInterrupt@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B06D0 (-CreateInstance@-$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B68E0 (-CreateInstance@-$SimpleClassFactory@VCCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B6980 (-CreateInstance@-$SimpleClassFactory@VCCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803BA168 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCErrorResolutionVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BA370 (-CreateInstance@-$SimpleClassFactory@VCErrorResolutionVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BA410 (-CreateInstance@-$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCMakeAvailableOnlineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BA4B0 (-CreateInstance@-$SimpleClassFactory@VCMakeAvailableOnlineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BA550 (-CreateInstance@-$SimpleClassFactory@VCPauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEB.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCRefreshSyncStateVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BA5F0 (-CreateInstance@-$SimpleClassFactory@VCRefreshSyncStateVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCUnpauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BA690 (-CreateInstance@-$SimpleClassFactory@VCUnpauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BC230 (-CreateInstance@-$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UEA.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD190 (-CreateInstance@-$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BDCB0 (-CreateInstance@-$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCExtrinsicPropertyStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BE6D0 (-CreateInstance@-$SimpleClassFactory@VCExtrinsicPropertyStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCFileInUsePLMResolver@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BFCF0 (-CreateInstance@-$SimpleClassFactory@VCFileInUsePLMResolver@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     ??$FilePlaceholderSyncActionForObject@V_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBU_GUID@@PEAPEAXAEBV_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@Z @ 0x1803C0B5C (--$FilePlaceholderSyncActionForObject@V_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@FilePlacehold.c)
 *     sub_1803C1750 @ 0x1803C1750 (sub_1803C1750.c)
 *     ??_GCNestableFilePlaceholderCallback@@UEAAPEAXI@Z @ 0x1803C1DA0 (--_GCNestableFilePlaceholderCallback@@UEAAPEAXI@Z.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803C1E20 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803C1F00 (-CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCFilePlaceholder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C20A0 (-CreateInstance@-$SimpleClassFactory@VCFilePlaceholder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCFilePlaceholderThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C4250 (-CreateInstance@-$SimpleClassFactory@VCFilePlaceholderThumbnailHandler@@$0A@@WRL@Microsoft@@UEAA.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCETWListenerSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C4FD0 (-CreateInstance@-$SimpleClassFactory@VCETWListenerSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C6400 (-CreateInstance@-$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCQueryWithLinguisticAlternatives@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C64A0 (-CreateInstance@-$SimpleClassFactory@VCQueryWithLinguisticAlternatives@@$0A@@WRL@Microsoft@@UEAA.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C8C40 (-CreateInstance@-$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C91E0 (-CreateInstance@-$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CB940 (-CreateInstance@-$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CD030 (-CreateInstance@-$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncRootsProfileNotificationHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CD0D0 (-CreateInstance@-$SimpleClassFactory@VCSyncRootsProfileNotificationHandler@@$0A@@WRL@Microsoft@@.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCWebBrowserUtils@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D04F0 (-CreateInstance@-$SimpleClassFactory@VCWebBrowserUtils@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D13E0 (-CreateInstance@-$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FDE38 (-_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180427598 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ??$?RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIItemCommand@Storage@Internal@Windows@@0PEA_N@Z @ 0x18046EDD0 (--$-RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIItemCommand@Stor.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIItemCommand@Storage@Internal@Windows@@U?$InterfaceList@UICommand@Input@Xaml@UI@Windows@@U?$InterfaceList@UIUICommandInvokedHandler@Popups@UI@Windows@@U?$InterfaceList@UICustomPropertyProvider@Data@Xaml@UI@Windows@@U?$InterfaceList@UIPropertyValueProvider@Storage@Internal@Windows@@U?$InterfaceList@UICommandInvokeContext@@U?$InterfaceList@UICurrentItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1804701F0 (--1-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIItemCommand@Storage@I.c)
 *     sub_180470678 @ 0x180470678 (sub_180470678.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x180472C98 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     ExecuteItemCommandAsync @ 0x18047344C (ExecuteItemCommandAsync.c)
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x1804DD420 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VUAssistServiceProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E6E20 (-CreateInstance@-$SimpleClassFactory@VUAssistServiceProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804E7000 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804E7430 (-v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x18050E46C (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 *     ??1COplockProvider@@EEAA@XZ @ 0x18050F9D4 (--1COplockProvider@@EEAA@XZ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCOplockProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18050FAC0 (-CreateInstance@-$SimpleClassFactory@VCOplockProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 *     ?_IssueOplockRequest@COplockProvider@@AEAAJXZ @ 0x180510054 (-_IssueOplockRequest@COplockProvider@@AEAAJXZ.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x1805393D0 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 *     ??1CImmersiveWindowFactoryBase@@MEAA@XZ @ 0x1805777D0 (--1CImmersiveWindowFactoryBase@@MEAA@XZ.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x180589944 (--$As@UIUnknown@@@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ??1CSyncIntegrationManager@@EEAA@XZ @ 0x180589998 (--1CSyncIntegrationManager@@EEAA@XZ.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x180589C90 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805906A0 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1805931E0 (-QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x180595A5C (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180595B3C (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x180595C4C (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ??_ECPinToStartScreen@@UEAAPEAXI@Z @ 0x18059A3A0 (--_ECPinToStartScreen@@UEAAPEAXI@Z.c)
 *     ??_EStartPinUnpinContextMenu@@UEAAPEAXI@Z @ 0x18059A400 (--_EStartPinUnpinContextMenu@@UEAAPEAXI@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VStartPinUnpinContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18059A4E0 (-CreateInstance@-$SimpleClassFactory@VStartPinUnpinContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 *     ?CreateInstance@?$SimpleClassFactory@VUserPinnedTileManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18059DA00 (-CreateInstance@-$SimpleClassFactory@VUserPinnedTileManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCStartMenuFolder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1200 (-CreateInstance@-$SimpleClassFactory@VCStartMenuFolder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCStartMenuFolderThumbnailProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A6920 (-CreateInstance@-$SimpleClassFactory@VCStartMenuFolderThumbnailProvider@@$0A@@WRL@Microsoft@@UEA.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805BB190 (-CreateInstance@-$SimpleClassFactory@VCQuestionLoader@FeedbackQuestions@Internal@Windows@@$0A@@W.c)
 * Callees:
 *     ?Release@CSafeServiceSite@@UEAAKXZ @ 0x1800C1B20 (-Release@CSafeServiceSite@@UEAAKXZ.c)
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800C1CD0 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIShouldSwitchToDesktop@@U?$InterfaceList@UILayoutPreferencesOnAppLaunch@@U?$InterfaceList@UIExecuteCommandHost@@U?$InterfaceList@UILocalCopyDownloadSettings@@U?$InterfaceList@UIWakeOnRPCCalls@@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C1F90 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProvi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPackageInstallStateStore@@U?$InterfaceList@UIWindowsStoreInstallProgress@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C21A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIPackageInstallStateStore@@U-$InterfaceList@UIWindowsS.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131280 (-Release@-$RuntimeClass@U-$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(CSafeServiceSite **a1)
{
  CSafeServiceSite *v1; // rbx
  unsigned int result; // eax
  __int64 (__fastcall *v3)(CPackageInstallStateStore *); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CPackageInstallStateStore *))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v3 == (char *)CSafeServiceSite::Release )
    {
      return CSafeServiceSite::Release(v1);
    }
    else if ( (char *)v3 == (char *)CThreadBindCtxLifetime::Release )
    {
      return CThreadBindCtxLifetime::Release(v1);
    }
    else if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProfileNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    }
    else if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    }
    else if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStore,Microsoft::WRL::Details::InterfaceList<IWindowsStoreInstallProgress,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPackageInstallStateStore,Microsoft::WRL::Details::InterfaceList<IWindowsStoreInstallProgress,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
