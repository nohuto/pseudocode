/*
 * XREFs of memset
 * Callers:
 *     ??$FreeIsolatedType@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??$GenerateNonTerminatingUserModeWerReport@$00@@YAXKPEAXAEAY00_K@Z
 *     ??$GenerateNonTerminatingUserModeWerReport@$02@@YAXKPEAXAEAY02_K@Z
 *     ??0CFrameStats@CConnection@DirectComposition@@QEAA@XZ
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??0CInputDest@@QEAA@QEAUtagWND@@@Z
 *     ??0CInputSink@@QEAA@XZ
 *     ??0CInputSpaceRegion@@QEAA@XZ
 *     ??0CMouseProcessor@@IEAA@XZ
 *     ??0CPTPProcessor@@AEAA@XZ
 *     ??0CRIMBase@@IEAA@K@Z
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??0IOCPDispatcher@@IEAA@XZ
 *     ??0MouseInputMessage@CMouseProcessor@@QEAA@_KAEBVCMouseEvent@1@AEAVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PTPEngineTraceProducer@@AEAA@PEAVIPTPEngine@@@Z
 *     ??0tagTHREADINFO@@QEAA@PEAU_ETHREAD@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?_Create@GdiHandleEntryTable@Cxx@@CAPEAV12@I_N@Z
 *     ?_CreateCompositionInputSink@@YAJPEBUCOMPOSITION_INPUT_SINK@@HPEAPEAX@Z
 *     ?_GetStackTraceSum@@YAKXZ
 *     ?_Report@PalmTelemetry@@AEAAXK@Z
 *     ?_ResetTelemetryData@PalmTelemetry@@AEAAXXZ
 *     ?_UploadTelemetryData@DeadzonePalmTelemetry@@AEAAXH@Z
 *     ?_UploadTelemetryData@KeyboardInputTelemetry@@AEAAXXZ
 *     ?AcquireEntryIndex@GdiHandleManager@Cxx@@UEAA_NPEAI@Z
 *     ?ActivateTelemetrySession@RIMDeadzone@@QEAAXH@Z
 *     ?AddElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJPEAVCOPMProtectedOutput@@PEAK@Z
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 *     ?AddThreadPointerHookData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@@Z
 *     ?Alloc@tagQ@@SAPEAU1@PEBUtagTHREADINFO@@@Z
 *     ?Allocate@?$CSectionBitmapAllocator@$0BAAA@$0EA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0BAAA@$0IA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0BEAAA@$0BEA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0BEAAA@$0KA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0DAAA@$0GA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0FAAA@$0FA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0FAAA@$0KA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CSectionBitmapAllocator@$0MAAA@$0MA@@NSInstrumentation@@QEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BAAA@$0EA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BAAA@$0IA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BFAAA@$0FCA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0DAAA@$0GA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0EAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateAndInitializeCriticalSection@DirectComposition@@YAJPEAPEAVCCriticalSection@1@@Z
 *     ?AllocateBuffer@SendHost@CoreMessagingK@@SAJPEAUIMessageCallSendHost@@PEA_KIIPEAPEAX@Z
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?AllocateLocalSystemSid@@YAJPEAPEAX@Z
 *     ?AllocateObject@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KK@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?AllocPointerQFrameList@CTouchProcessor@@AEAAPEAUCPointerQFrame@@K@Z
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?bFillFunctionTable@@YAHPEAU_DRVFN@@KPEAP6A_JXZ@Z
 *     ?bInitGdiInfo@@YAHPEAU_devicemodeW@@PEAU_GDIINFO@@@Z
 *     ?BoundPoint@CCursorClip@@QEAA?AUClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 *     ?Broadcast@InputConfig@@SAXXZ
 *     ?BuildEnvironment@CPTPProcessor@@AEAAXQEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?CaptureDriverInfo2W@@YAPEAU_DRIVER_INFO_2W@@PEAU1@@Z
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KI@Z
 *     ?CitpContextInitialize@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpInteractionSummaryStartTracking@@YAXPEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 *     ?CleanupPowerWatchdog@@YAXPEAPEAX@Z
 *     ?ClearSession@DeadzonePalmTelemetry@@QEAAXXZ
 *     ?ClearSession@DelayZoneTelemetry@@QEAAXXZ
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0BFAAA@$0FCA@@NSInstrumentation@@AEAA_NI@Z
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0BLAAA@$0BLA@@NSInstrumentation@@AEAA_NI@Z
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0CMAAA@$0CMA@@NSInstrumentation@@AEAA_NI@Z
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0DAAA@$0DA@@NSInstrumentation@@AEAA_NI@Z
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0EAAA@$0HA@@NSInstrumentation@@AEAA_NI@Z
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NI@Z
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0JAAA@$0JA@@NSInstrumentation@@AEAA_NI@Z
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0KAAA@$0KA@@NSInstrumentation@@AEAA_NI@Z
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0NOAAA@$0NOA@@NSInstrumentation@@AEAA_NI@Z
 *     ?ConfigureVirtualTouchpad@VirtualTouchpadProcessor@@QEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?Connect@RegistrarClient@CoreMessagingK@@CAJXZ
 *     ?Copy@CMarshaledArrayBase@DirectComposition@@IEAAJPEBX_K1K@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAE@Z
 *     ?Create@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAE@Z
 *     ?Create@CoreMsgObject@CoreMessagingK@@SAJDPEBUObjectImplVtbl@2@PEAPEAU12@PEAPEAX@Z
 *     ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
 *     ?Create@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@SAPEAV123@PEAU_LIST_ENTRY@@K@Z
 *     ?Create@GdiHandleEntryDirectory@Cxx@@SAPEAV12@PEAU_ENTRY@@I@Z
 *     ?CreateAlpcPort@ServerPorts@CoreMessagingK@@CAJQEAXPEAU_UNICODE_STRING@@PEAUServerPortInfo@2@@Z
 *     ?CreateKeyboardInputMessage@CKeyboardProcessor@@CAX_NGGGPEAXK0G_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@PEAU_MIT_KEYBOARD_INPUT_MESSAGE@@@Z
 *     ?CreatePowerWatchdog@@YAJPEAPEAX@Z
 *     ?CreateRimDevice@VirtualTouchpadProcessor@@AEAAJPEAVVPTPTouchpad@@@Z
 *     ?CreateWin32KFilterBitmap@@YAJKQEBQEBDHKPEAE@Z
 *     ?DelegateCapture@CTouchProcessor@@AEAA?AUtagINPUTDEST@@_KHPEAUtagDELEGATEPOINTERMAP@@@Z
 *     ?DelegateCapture@CTouchProcessor@@QEAA?AUtagINPUTDEST@@GKH@Z
 *     ?DelegateCaptureInt@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerCaptureData@@H@Z
 *     ?DelegateCapturePointerImplicit@CTouchProcessor@@AEAAH_K@Z
 *     ?DequeueMouseEvents@CMouseProcessor@@AEAA_KPEAURawMouseEvent@1@@Z
 *     ?DisarmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDriverFailure@@YAJXZ
 *     ?DrvGetDevModeForLddmPath@@YAJPEAUtagGRAPHICS_DEVICE@@KPEAU_devicemodeW@@PEA_N@Z
 *     ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetDriverCapableOverRide@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DrvWriteDisplayDriverParameters@@YAJPEAUtagGRAPHICS_DEVICE@@KPEBGQEAU_devicemodeW@@HH@Z
 *     ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 *     ?EmitEdgyConfiguration@CManipulationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitSetKeyframeData@CKeyframeAnimationMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitTransform@CSnapshotMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CComponentTransform3DMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CMatrixTransform3DMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?FindTouchpadForConfig@VirtualTouchpadProcessor@@AEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@PEAPEAVVPTPTouchpad@@@Z
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?ForwardInputToISM@CKeyboardProcessor@@SAX_NGGGPEAXK0_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?ForwardInputToKeyboardOverrider@CKeyboardProcessor@@SAX_NGGGPEAXKGPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?ForwardPnpNotificationToISM@CBaseInput@@CAXW4_KnownRIMDeviceKind@@PEBUDEVICEINFO@@QEAXK@Z
 *     ?Free@?$CSectionBitmapAllocator@$0BAAA@$0IA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0BFAAA@$0FCA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0BLAAA@$0BLA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0CMAAA@$0CMA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0EAAA@$0HA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0FAAA@$0FA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0JAAA@$0JA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0KAAA@$0KA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0NOAAA@$0NOA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BAAA@$0EA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BAAA@$0IA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BFAAA@$0FCA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0DAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0EAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0FAAA@$0FA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0FAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 *     ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateWindowLeaveMessage@CTouchProcessor@@IEAAX_KVCInputDest@@KHHH@Z
 *     ?GetInputDestFromForegroundCapture@QHelper@@YA?AUtagINPUTDEST@@XZ
 *     ?GetInputDestFromForegroundFocus@QHelper@@YA?AUtagINPUTDEST@@XZ
 *     ?GetMonitorBrightnessCaps@@YAXPEAU_DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO@@@Z
 *     ?GetMonitorDpiInfo@@YAXPEAUHDEV__@@HPEAUtagRECT@@PEAU_DPI_INFORMATION@@@Z
 *     ?GetMonitorLogicalDPI@@YAGPEAUHDEV__@@@Z
 *     ?GetMonitorPhysicalDPI@@YAGPEAUHDEV__@@@Z
 *     ?GetPrevMTNodeTarget@CTouchProcessor@@AEAA?AUtagINPUTDEST@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@@Z
 *     ?GetTransform@InputObjectMap@@SAJAEBU_LUID@@PEAUtagINPUT_TRANSFORM@@@Z
 *     ?Grow@CDCompDynamicArrayBase@DirectComposition@@QEAAJ_KK@Z
 *     ?HandleConnectionRequest@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@PEAU_PORT_MESSAGE@@@Z
 *     ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KW4HM_OBJ_CREATE_FLAGS@@E@Z
 *     ?HMGrowHandleTable@@YAHXZ
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?Initialize@CChannel@DirectComposition@@MEAAJXZ
 *     ?Initialize@CChannelGroup@DirectComposition@@QEAAJXZ
 *     ?Initialize@CConnection@DirectComposition@@AEAAJXZ
 *     ?Initialize@CCursorClip@@SAJXZ
 *     ?Initialize@CKernelSensorThread@@SAJXZ
 *     ?Initialize@CSynchronizationManager@DirectComposition@@IEAAJXZ
 *     ?Initialize@DelayZonePalmRejection@@AEAAXXZ
 *     ?Initialize@DelayZoneTelemetry@@QEAAXKK@Z
 *     ?Initialize@InputExtensibilityCallout@@SAJXZ
 *     ?Initialize@LegacyInputDispatcher@@QEAAJD_NIIPEAULegacyDispatcherObject@@@Z
 *     ?InitializePortAttributes@RegistrarClient@CoreMessagingK@@CAXPEAU_ALPC_PORT_ATTRIBUTES@@@Z
 *     ?InitializePowerGlobals@@YAJXZ
 *     ?InitState@CPTPProcessor@@AEAAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?InsertObject@CLinearObjectTableBase@DirectComposition@@QEAAJPEAXPEAI@Z
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@PEAUDEVICEINFO@@@Z
 *     ?IsIdentityTransform@@YA_NAEBUtagINPUT_TRANSFORM@@@Z
 *     ?KernelMapVisualRelativePoint@@YAJ_J0PEBUVisualPoint@@PEAU1@@Z
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     ?MapPointsByVisualIdentifierInternal@@YAJPEAU_LUID@@0KPEAUVisualPoint@@1@Z
 *     ?MarshalStringArray@SendProcessor@Calling@CoreMessaging@@AEAAXPEAHPEBXI@Z
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KPEAHPEAU_InputHitTestResult@@@Z
 *     ?NtGdiGetDeviceCapsAllInternal@@YAHAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 *     ?OnProcessCreation@CChannel@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?OnProcessCreation@CConnection@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 *     ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 *     ?PlatformReadRegistryString@NSInstrumentation@@YAJKPEBG0GPEAG@Z
 *     ?PopRoutedAwayTarget@CTouchProcessor@@AEAA?AVCInputDest@@G@Z
 *     ?PopulateDispatcherObjectWithCustomInputEvents@CBaseInput@@QEAAJAEAVCEventBitmap@@PEAVIRegisterInputDispatcherObjects@@@Z
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessInitialization@CPTPEngine@@MEAAJXZ
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 *     ?RedirectMouseToHwnd@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 *     ?RegisterExternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@IIW4RegistrationReason@12@@Z
 *     ?RegisterResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?Reinitialize@tagQ@@QEAAXPEBUtagTHREADINFO@@@Z
 *     ?RemoveGaps@@YAHPEAUtagRECT@@I@Z
 *     ?Resize@CPointerHashTable@NSInstrumentation@@AEAA_NXZ
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?RouteSyntheticTouchpadToMT@CInertiaManager@@QEBAXIUtagPOINT@@0_K@Z
 *     ?ScanLookAsideList_Allocate@@YAPEAXXZ
 *     ?Send@ServerPorts@CoreMessagingK@@SAJPEAXDPEBXI@Z
 *     ?SendGestureOutput@CBasePTPEngine@@IEAAXW4Action@Gesture@Payload@PTPEngineOutput@@HIPEAUPTPEnginePointerNode@@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 *     ?SendShellOutput@CBasePTPEngine@@IEAAXW4Action@Shell@Payload@PTPEngineOutput@@@Z
 *     ?SendTimerOutput@CBasePTPEngine@@IEAAXW4Action@Timer@Payload@PTPEngineOutput@@I@Z
 *     ?SendUserCritSummary@UserCritTelemetry@@QEAAXXZ
 *     ?SendVideoPortCalloutRequest@@YAJPEAU_POWER_INIT@@PEAH@Z
 *     ?SetCommitCompletionEvent@CApplicationChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     ?SetDeadzonePalmTelemetry@RIMDeadzone@@QEAAJXZ
 *     ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetFilterKeys@@YAHPEAUtagFILTERKEYS@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetPointerInfoNodeTargetInt@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     ?Shrink@CDCompDynamicArrayBase@DirectComposition@@QEAAJ_K@Z
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 *     ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 *     ?StageMouseChunk@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@AEBVCInputDest@@@Z
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?StubDispGetModes@@YAKPEAXKPEAU_devicemodeW@@@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?Update@TelemetryBuffer@UserCritTelemetry@@QEAAXQEB_K00@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAI@Z
 *     ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 *     ?UploadTelemetryData@DelayZoneTelemetry@@AEAAX_N@Z
 *     ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?ValidateInertiaInfo@CInertiaManager@@QEBA_NPEAUINERTIA_INFO@@PEBUINERTIA_REGION@@PEAU_D3DMATRIX@@PEAN@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _anonymous_namespace_::GetRawMouseInputDestination
 *     _IsValidParallelButton
 *     _IsValidParallelValue
 *     _output_l
 *     _SetPrecisionTouchPadConfiguration
 *     _woutput_l
 *     AccessCheckObject
 *     AllocAce
 *     AllocateWindowManagerSid
 *     AllocFreeTmpBuffer
 *     AllocQueue
 *     AllocThreadBufferWithTag
 *     AllowInteractiveServices
 *     ApiSetEditionNonDwmSpeedHitTest
 *     ApiSetEditionNonDwmTouchHitTest
 *     ApiSetEditionPointerWindowHitTest
 *     ApiSetGetPowerTransitionsState
 *     bInitICM
 *     CBufferAllocate
 *     CitGetMonitorInfo
 *     CreateDesktopObObject
 *     CreateTlgAggregateSession
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_8f70ed48540b237cd810ba2496c500b5___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b5619dc8aa77fdd80d3011396791c4ac___
 *     DirectComposition::Memory::AllocateAndClear_0
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_0389f40e646f18740e1f12cb9d5b37a1___
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_5__lambda_875a4a1f2c10e7b2fa0649a176de5115___
 *     DrvDxgkUpgradeLegacyDpiSettings
 *     DrvEnumDisplayDevices
 *     DrvEnumDisplaySettings
 *     DrvGetDisplayDriverParameters
 *     DrvGetMonitorPhysicalDimensions
 *     DrvIsExternalMonitorActive
 *     DrvLogDiagDisplayChange
 *     DrvQueryDisplayConfigInternal
 *     EditionNonDwmSpeedHitTest
 *     EditionNonDwmTouchHitTest
 *     EditionPointerWindowHitTest
 *     EngAllocMem
 *     EngAllocSectionMem
 *     EngQuerySystemAttribute
 *     EtwInitializeAsyncKeyMonitor
 *     GetMonitorCapabilityFromInf
 *     GreSfmCleanupPresentHistory
 *     HandleFullWindowDestruction
 *     HmgCreate
 *     HmgPrefetchAllObjt
 *     InitCreateSystemThreadsMsg
 *     InitDisplayBrokerMessage_DispBroker::AlpcDatagram_1___lambda_0389f40e646f18740e1f12cb9d5b37a1__&DrvSampleDisplayState_
 *     InitDisplayBrokerMessage_DispBroker::AlpcDatagram_5___lambda_875a4a1f2c10e7b2fa0649a176de5115__&DrvSampleDisplayState_
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_6___lambda_7dc7c0424fbefd701d9ba3d1e39eb072__&DrvSampleDisplayState_
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_cc443f55816a528e59093b1569cde5ac__&DrvSampleDisplayState_
 *     INPUTDEST_FROM_BASEWND
 *     INPUTDEST_FROM_PWND
 *     InputHapticsTrigger
 *     InvokeMouseCursorPositionCallout
 *     LogDiagCDS
 *     LogDiagSDCAccessDenied
 *     McGenControlCallbackV2
 *     memcpy_s
 *     memset$thunk$772440563353939046
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_0557cbb2832d1680ca92e9237d413628___
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___
 *     NtConfigureInputSpace
 *     NtDCompositionBeginFrame
 *     NtDCompositionCreateBufferCollection
 *     NtDCompositionGetDeletedResources
 *     NtDCompositionGetStatistics
 *     NtDCompositionGetTargetStatistics
 *     NtDCompositionSendDwmLpcMessage
 *     NtDCompositionTelemetrySetApplicationId
 *     NtDCompositionWaitForCompositorClock
 *     NtGdiCreateColorSpace
 *     NtGdiGetCurrentDpiInfo
 *     NtMITConfigureVirtualTouchpad
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeTouchInput
 *     NtQueryCompositionInputQueueAndTransform
 *     NtUpdateInputSinkTransforms
 *     NtUserGetDpiForMonitor
 *     NtUserGetInputLocaleInfo
 *     NtUserInitializeGenericHidInjection
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserReportInertia
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     NtUserSetManipulationInputTarget
 *     NtUserSystemParametersInfo
 *     NtUserToUnicodeEx
 *     PALLOCMEM
 *     PALLOCNOZ
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     PowerUnDimMonitor
 *     PREALLOCMEM2
 *     qsort
 *     rimAbRemoveGlobalPenDeadzone
 *     RIMAddInjectionDeviceOfType
 *     RIMAllocateHidDesc
 *     RIMAssignTouchType
 *     RIMCacheAxisChildIndex
 *     RIMCmDeactivateContact
 *     RIMCmResetContactFrameState
 *     RIMConfigureDeviceFeedback
 *     RIMConfigureTouchpadClickForceSensitivity
 *     rimCreateDev
 *     RIMCreateHidDesc
 *     RIMCreatePointerDeviceInfo
 *     RIMDeliverConfigRequest
 *     rimDisplayOffPolicyUpdateStateAndApply
 *     rimExtractDigitizerPageButtonUsages
 *     RIMExtractPointerPropertyValues
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMGetButtonsSupported
 *     RIMGetCurrentPowerInputMode
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetPointerDeviceProperties
 *     RIMGetPropertyCount
 *     RIMIDE_CreateGenericHidDevice
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDE_InitializePointerDeviceInjection
 *     rimIDECheckConfidenceSupport
 *     RIMIDECheckScanTimeSupport
 *     RIMIDECreateHIDDesc
 *     RIMIDECreatePseudoHIDDevice
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 *     RIMIDEInjectDeviceInput
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RIMIDEInjectMouseFromMouseInputStruct
 *     RIMIDEPopulateExtendedPointerDeviceProperties
 *     RIMIDESetLinkCollectionUsageValues
 *     RIMIsInputUsagePresent
 *     RIMIsParallelDevice
 *     rimLidClosedPolicyUpdateStateAndApply
 *     rimObsCopyMessage
 *     rimPopulateContactFrameData
 *     rimProcessPointerDeviceButtonContact
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     rimReadSingleDigitizerToMonitorMappings
 *     RIMRetrieveLinkCollection
 *     RIMSendLatencyMgtDeviceRequest
 *     RtlSetVolatileMemory
 *     SURFACE_Free
 *     UnpackTouchpadSettings
 *     UserCreateHeap
 *     UserGetLoadedImageInformation
 *     UserReAllocPool
 *     vInitXLATE
 *     Win32AllocPool
 *     Win32AllocPoolWithQuotaZInit
 *     Win32AllocPoolZInit
 *     Win32UAFMAllocPoolWithQuotaZInit
 *     Win32UAFMAllocPoolZInit
 *     WmsgpSendPSPMessage
 *     WppTraceCallback
 *     XEPALOBJ_FreePaletteMemory
 *     xxxCreateThreadInfo
 *     xxxRemoteConnect
 *     xxxToUnicodeEx
 *     xxxVideoPortCalloutThread
 * Callees:
 *     __memset_repmovs
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
    {
      return (void *)_memset_repmovs(a1, v4, Size);
    }
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
  {
    goto LABEL_9;
  }
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
      {
        *(_WORD *)((char *)a1 + Size - 2) = v4;
      }
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}
