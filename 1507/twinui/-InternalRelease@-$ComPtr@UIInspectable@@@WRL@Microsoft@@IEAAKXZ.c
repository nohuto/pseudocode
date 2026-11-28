/*
 * XREFs of ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC
 * Callers:
 *     ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x1800047F8 (-SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractAct.c)
 *     ?RaiseApplicationEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z @ 0x18000E1B4 (-RaiseApplicationEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ?OnIdleStateChanged@?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@UEAAJH@Z @ 0x18000F140 (-OnIdleStateChanged@-$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@UEAAJH@Z.c)
 *     ?CreateInstance@CCortanaExperienceManagerClassFactory@@EEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180010520 (-CreateInstance@CCortanaExperienceManagerClassFactory@@EEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@Z @ 0x180010838 (--$ActivateExperienceWithPropertySetCore@V_lambda_7f0685ca092cedaf84cb47ebc7b981c7_@@@@YAJPEBGPE.c)
 *     ?GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800112E8 (-GetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundati.c)
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180013494 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z.c)
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1800139D0 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180016854 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017204 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x1800181C8 (--$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ @ 0x1800196B4 (-_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180047EB0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800492F0 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180049A40 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _lambda_7592af7362da7944e194757ba92ac9a0_::operator() @ 0x18004CC5C (_lambda_7592af7362da7944e194757ba92ac9a0_--operator().c)
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::operator() @ 0x18004DBA8 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--operator().c)
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180069D50 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@V_lambda_13482fa44e161f680b93e4e70cbda5ec_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@6789@@Z @ 0x18006AFC0 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Inte.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18007140C (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1800719B8 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_a5a677192876812c401939a97129d812_@@@Z @ 0x1800744B0 (--$ActivateExperienceWithPropertySetCore@V_lambda_a5a677192876812c401939a97129d812_@@@@YAJPEBGPE.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x180074BE4 (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B3E08 (-InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experi.c)
 *     ?InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B41C4 (-InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Exper.c)
 *     ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B42C0 (-InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experien.c)
 *     ?NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJ_N@Z @ 0x1800B5398 (-NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJ_N@Z.c)
 *     JumpViewExperienceManager_CreateInstance @ 0x1800B8500 (JumpViewExperienceManager_CreateInstance.c)
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B87D0 (-RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     StartExperienceManager_CreateInstance @ 0x1800B9D20 (StartExperienceManager_CreateInstance.c)
 *     CortanaExperienceManager_CreateInstance @ 0x1800B9ED0 (CortanaExperienceManager_CreateInstance.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x1800C0CA0 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     HostExperienceManager_CreateInstance @ 0x1800D2C70 (HostExperienceManager_CreateInstance.c)
 *     TestExperienceManager_CreateInstance @ 0x1800D2E10 (TestExperienceManager_CreateInstance.c)
 *     ActionCenterExperienceManager_CreateInstance @ 0x1800D2F40 (ActionCenterExperienceManager_CreateInstance.c)
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x1800D3960 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 *     ?GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1801B7E3C (-GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BC228 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??1?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BC30C (--1-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C4570 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D72D0 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEA.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801D73D0 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@App.c)
 *     ?Invoke@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAUIInspectable@@0@Z @ 0x1801E5BC0 (-Invoke@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJPEAUIInspectable@@0@Z.c)
 *     _lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_::operator() @ 0x1801EA05C (_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_--operator().c)
 *     ?SetData@CContactCardDelayedDataLoader@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x18022B390 (-SetData@CContactCardDelayedDataLoader@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z.c)
 *     ?ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardDelayedDataLoader@345@@Z @ 0x18022B580 (-ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@U.c)
 *     ?GetCustomProperty@CCustomPropertyProviderImpl@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180236CF0 (-GetCustomProperty@CCustomPropertyProviderImpl@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@.c)
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x18023FAB4 (-_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Win.c)
 *     ?CreateCommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommandInvokedHandler@Popups@UI@Windows@@PEAPEAUIUICommand@345@@Z @ 0x18024284C (-CreateCommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommandInvokedHandler@Popups@UI@Windows@.c)
 *     ??$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@AEBV_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@Z @ 0x1802507FC (--$ActivateExperienceWithPropertySetCore@V_lambda_dede835e0b181ef617a9d13b1a29d8be_@@@@YAJPEBGPE.c)
 *     ??$_SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJNPEAPEAUIInspectable@@@ZN@Z @ 0x1802520D8 (--$_SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z @ 0x18025222C (--$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x180252D50 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     TrayClockFlyoutExperienceManager_CreateInstance @ 0x180254160 (TrayClockFlyoutExperienceManager_CreateInstance.c)
 *     TrayBatteryFlyoutExperienceManager_CreateInstance @ 0x1802546C0 (TrayBatteryFlyoutExperienceManager_CreateInstance.c)
 *     SampleTrayFlyoutExperienceManager_CreateInstance @ 0x180254AA0 (SampleTrayFlyoutExperienceManager_CreateInstance.c)
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x180254CE4 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIService_ea_180254CE4.c)
 *     DeviceDiscoveryExperienceManager_CreateInstance @ 0x180255BE0 (DeviceDiscoveryExperienceManager_CreateInstance.c)
 *     DisplayTopologyExperienceManager_CreateInstance @ 0x180255C70 (DisplayTopologyExperienceManager_CreateInstance.c)
 *     DevicePickerExperienceManager_CreateInstance @ 0x180257710 (DevicePickerExperienceManager_CreateInstance.c)
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x18025B060 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 *     NetworkExperienceManager_CreateInstance @ 0x18025BDD0 (NetworkExperienceManager_CreateInstance.c)
 *     QuickConnectExperienceManager_CreateInstance @ 0x180262620 (QuickConnectExperienceManager_CreateInstance.c)
 *     TrayMtcUvcFlyoutExperienceManager_CreateInstance @ 0x180262AF0 (TrayMtcUvcFlyoutExperienceManager_CreateInstance.c)
 *     _lambda_4f1d78196dc6170ca016c12454fae408_::operator() @ 0x180263774 (_lambda_4f1d78196dc6170ca016c12454fae408_--operator().c)
 *     ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180265700 (-OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRIN.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18026684C (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x1802668DC (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026F0FC (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z @ 0x180270000 (-_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z.c)
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x1803D65C4 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef_ea_1803D65C4.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D6A88 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D6B1C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D6BB0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D6C44 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D6CD8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft.c)
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1803DCC4C (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ @ 0x1803E2330 (--1ComponentUIHostedActivationManager@@EEAA@XZ.c)
 *     _lambda_bdb63696ccb54754e0ad7d99b6b626d2_::operator() @ 0x1803E28A4 (_lambda_bdb63696ccb54754e0ad7d99b6b626d2_--operator().c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x1803E2AC8 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x1803E2C90 (-ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@P.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E2F9C (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E35A0 (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E3C90 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1803E4884 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBu.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E7344 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E73D8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Wi.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E746C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@W.c)
 *     ?Run@?$CTaskWrapper@V_lambda_f985bb0944acc84aa3dd864d10d2e4bb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EA0A0 (-Run@-$CTaskWrapper@V_lambda_f985bb0944acc84aa3dd864d10d2e4bb_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803ED198 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows.c)
 *     ?Run@?$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EEEB0 (-Run@-$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EEFB0 (-Run@-$CTaskWrapper@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F0E74 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@M.c)
 *     ?Run@?$CTaskWrapper@V_lambda_7dcf2d46e1cb51aa081cb0346540ca4a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803F2460 (-Run@-$CTaskWrapper@V_lambda_7dcf2d46e1cb51aa081cb0346540ca4a_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F36C4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F5698 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?get_ContinuationData@CFileOpenPicker@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18040E0E0 (-get_ContinuationData@CFileOpenPicker@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@.c)
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x18046BA70 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18047D740 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18047EAB0 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 *     ??$_SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ_JPEAPEAUIInspectable@@@Z1@Z @ 0x1804F551C (--$_SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IProperty.c)
 *     _lambda_11930e0ce811e1f9ae79fcf4668f88c0_::__lambda_11930e0ce811e1f9ae79fcf4668f88c0_ @ 0x1804F6248 (_lambda_11930e0ce811e1f9ae79fcf4668f88c0_--__lambda_11930e0ce811e1f9ae79fcf4668f88c0_.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1804F9BA0 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1804F9FB0 (-ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectabl.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1804FB34C (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x1804FD0A0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@She.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804FD520 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     ??$_SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUPoint@63@PEAPEAUIInspectable@@@Z1@Z @ 0x1804FE994 (--$_SetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 *     ?get_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x1804FF580 (-get_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJPEAE@Z.c)
 *     ?get_Centered@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x1804FF630 (-get_Centered@ModalWindowExperienceOptions@@UEAAJPEAE@Z.c)
 *     ?get_ExperienceDefaultSize@ModalWindowExperienceOptions@@UEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1804FF6E0 (-get_ExperienceDefaultSize@ModalWindowExperienceOptions@@UEAAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?get_ExperienceMaximumSize@ModalWindowExperienceOptions@@UEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1804FF790 (-get_ExperienceMaximumSize@ModalWindowExperienceOptions@@UEAAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?get_ExperienceMinimumSize@ModalWindowExperienceOptions@@UEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1804FF840 (-get_ExperienceMinimumSize@ModalWindowExperienceOptions@@UEAAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?get_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804FF8F0 (-get_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_RelativeTopCornerPosition@ModalWindowExperienceOptions@@UEAAJPEAUPoint@Foundation@Windows@@@Z @ 0x1804FFA10 (-get_RelativeTopCornerPosition@ModalWindowExperienceOptions@@UEAAJPEAUPoint@Foundation@Windows@@.c)
 *     ?get_SuspendExemptionType@ModalWindowExperienceOptions@@UEAAJPEAI@Z @ 0x1804FFB30 (-get_SuspendExemptionType@ModalWindowExperienceOptions@@UEAAJPEAI@Z.c)
 *     ?get_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x1804FFBE0 (-get_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJPEAE@Z.c)
 *     ?put_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x1804FFC90 (-put_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?put_Centered@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x1804FFD40 (-put_Centered@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?put_ExperienceDefaultSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z @ 0x1804FFDF0 (-put_ExperienceDefaultSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?put_ExperienceMaximumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z @ 0x1804FFEB0 (-put_ExperienceMaximumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?put_ExperienceMinimumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z @ 0x1804FFF70 (-put_ExperienceMinimumSize@ModalWindowExperienceOptions@@UEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?put_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180500030 (-put_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_RelativeTopCornerPosition@ModalWindowExperienceOptions@@UEAAJUPoint@Foundation@Windows@@@Z @ 0x1805000E0 (-put_RelativeTopCornerPosition@ModalWindowExperienceOptions@@UEAAJUPoint@Foundation@Windows@@@Z.c)
 *     ?put_SuspendExemptionType@ModalWindowExperienceOptions@@UEAAJI@Z @ 0x1805001A0 (-put_SuspendExemptionType@ModalWindowExperienceOptions@@UEAAJI@Z.c)
 *     ?put_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x180500250 (-put_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180501B90 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal.c)
 *     _GetBrokeredStorageItemFactory @ 0x18053AECC (_GetBrokeredStorageItemFactory.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805616E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWea.c)
 *     _lambda_43c84ef850e3ca2eaebbfc5822201119_::operator() @ 0x18056E7A0 (_lambda_43c84ef850e3ca2eaebbfc5822201119_--operator().c)
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18056EAF0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?Release@CCortanaExperienceManager@@UEAAKXZ @ 0x180049FE0 (-Release@CCortanaExperienceManager@@UEAAKXZ.c)
 *     ?Release@CTestExperienceManager@@UEAAKXZ @ 0x18004D600 (-Release@CTestExperienceManager@@UEAAKXZ.c)
 *     ?Release@CActionCenterExperienceManager@@UEAAKXZ @ 0x180068750 (-Release@CActionCenterExperienceManager@@UEAAKXZ.c)
 *     ?Release@CStartExperienceManager@@UEAAKXZ @ 0x18006A440 (-Release@CStartExperienceManager@@UEAAKXZ.c)
 *     ?Release@CHostExperienceManager@@UEAAKXZ @ 0x180077710 (-Release@CHostExperienceManager@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(
        CActionCenterExperienceManager **a1,
        volatile int *a2)
{
  CActionCenterExperienceManager *v2; // rbx
  unsigned int result; // eax
  __int64 (__fastcall *v4)(CCortanaExperienceManager *, volatile int *); // rdi

  v2 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(CCortanaExperienceManager *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v4 == (char *)CActionCenterExperienceManager::Release )
    {
      return CActionCenterExperienceManager::Release(v2);
    }
    else if ( v4 == CCortanaExperienceManager::Release )
    {
      return CCortanaExperienceManager::Release(v2, a2);
    }
    else if ( (char *)v4 == (char *)CStartExperienceManager::Release )
    {
      return CStartExperienceManager::Release(v2);
    }
    else if ( (char *)v4 == (char *)CHostExperienceManager::Release )
    {
      return CHostExperienceManager::Release(v2);
    }
    else if ( (char *)v4 == (char *)CTestExperienceManager::Release )
    {
      return CTestExperienceManager::Release(v2);
    }
    else
    {
      return ((__int64 (__fastcall *)(CActionCenterExperienceManager *))v4)(v2);
    }
  }
  return result;
}
