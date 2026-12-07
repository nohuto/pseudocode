/*
 * XREFs of GreDeleteFastMutex
 * Callers:
 *     ??$DuplicateUnicodeStringFromUser@$0A@@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 *     ??$SetSimpleProperty@VCCallbackIdProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@IPEA_N@Z
 *     ??$SetSimpleProperty@VCFloatProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 *     ??$SetSimpleProperty@VCHandleProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@PEAXPEA_N@Z
 *     ??$SetSimpleProperty@VCIntegerProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJUDCOMPOSITION_PROPERTY_ID@@_JPEA_N@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1?$CStructDynamicArray@UContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@@@QEAA@XZ
 *     ??1?$CStructDynamicArray@UInjectManipulationArgs@@@@QEAA@XZ
 *     ??1?$CStructDynamicArray@UPointerCaptureInfo@CInputManager@@@@QEAA@XZ
 *     ??1?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@QEAA@XZ
 *     ??1CAnimationMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CApplicationChannel@DirectComposition@@MEAA@XZ
 *     ??1CBaseExpressionMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CChannel@DirectComposition@@MEAA@XZ
 *     ??1CChannelGroup@DirectComposition@@QEAA@XZ
 *     ??1CCompositionMipmapSurfaceMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 *     ??1CCursorClip@@AEAA@XZ
 *     ??1CDCompDynamicArrayBase@DirectComposition@@IEAA@XZ
 *     ??1CGenericPropertyList@DirectComposition@@QEAA@XZ
 *     ??1CIVSerializer@@UEAA@XZ
 *     ??1CSpriteShapeMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CSyncData@DirectComposition@@QEAA@XZ
 *     ??1CSynchronizationManager@DirectComposition@@IEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ??1MULTIDEVLOCKOBJ@@QEAA@XZ
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ??1ReferencedW32Process@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??3CDeviceAcceleration@@SAXPEAX@Z
 *     ??_E?$CSharedResourceMarshaler@VCManipulationTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_E?$CSharedResourceMarshaler@VCMatrixTransform3DMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_E?$CSharedResourceMarshaler@VCMatrixTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_E?$CSharedResourceMarshaler@VCProjectedShadowCasterMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_E?$CSharedResourceMarshaler@VCResourceMarshaler@DirectComposition@@$0A@@DirectComposition@@UEAAPEAXI@Z
 *     ??_E?$CSharedResourceMarshaler@VCSpotLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_E?$CSharedResourceMarshaler@VCVisualSurfaceMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECAnimationTriggerMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECBaseExpressionMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECBatchDeferralMarshaler@DirectComposition@@MEAAPEAXI@Z
 *     ??_ECCaptureControllerMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECComponentTransform2DMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECConditionalExpressionMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECEffectBrushMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECGradientBrushMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInjectionAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInkMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInteractionMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInteractionTracker2Marshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInteractionTrackerBaseMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInteractionTrackerBindingManagerMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInteractionTrackerMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECLightMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECManipulationMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECPrimitiveGroupMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECSharedSectionBaseMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECSpriteShapeMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECSystemChannel@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECVisualGroupMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECVisualTargetMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_EPTPEngineTraceProducer@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCAmbientLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCCaptureControllerMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCDistantLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCInteractionMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCLegacyAnimationTriggerMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCPointLightMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCPrimitiveColorMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCRegionGeometryMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCRemoteAppRenderTargetMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCVisualBitmapMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCVisualGroupMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_G?$CSharedResourceMarshaler@VCVisualReferenceControllerMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCArithmeticCompositeEffectMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCAsyncKeyEventMonitor@@QEAAPEAXI@Z
 *     ??_GCChannel@DirectComposition@@MEAAPEAXI@Z
 *     ??_GCCompClockInfo@DirectComposition@@AEAAPEAXI@Z
 *     ??_GCCompiledEffectTemplateMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCCompositionMipmapSurfaceMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ??_GCContainerShapeMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCCursorVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCDDisplayRenderTargetMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCDropShadowMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ??_GCGenericInkMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCGenericMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCInputManager@@QEAAPEAXI@Z
 *     ??_GCInputQueue@@UEAAPEAXI@Z
 *     ??_GCKeyframeAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCLegacyRenderTargetMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCPathGeometryMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCProcessData@DirectComposition@@AEAAPEAXI@Z
 *     ??_GCProjectedShadowCasterMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCProjectedShadowReceiverMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCProjectedShadowSceneMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCPropertySetMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCPTPEngine@@UEAAPEAXI@Z
 *     ??_GCRegionGeometryMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCRemoteRenderTargetMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCSceneNodeMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCShapeVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCSharedSectionWrapperMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCSyncData@DirectComposition@@QEAAPEAXI@Z
 *     ??_GCSynchronizationManager@DirectComposition@@IEAAPEAXI@Z
 *     ??_GCTableTransferEffectMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCTransformGroupMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GIOCPDispatcher@@QEAAPEAXI@Z
 *     ??_GIPTPEngine@@UEAAPEAXI@Z
 *     ??_GMouseInputMessage@CMouseProcessor@@QEAAPEAXI@Z
 *     ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 *     ??_GVPTPContact@@QEAAPEAXI@Z
 *     ?_ClearDeadzoneAreas@RIMDeadzone@@AEAAXXZ
 *     ?_Create@GdiHandleEntryTable@Cxx@@CAPEAV12@I_N@Z
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?_HashTHQAText@@YAHPEAEKPEAPEAEPEAK@Z
 *     ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 *     ?_VerifyTHQBlob@@YAHGGPEAE0@Z
 *     ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 *     ?AllocateAndGetBaseRustExports@@YAJPEBU_SYSTEM_GDI_DRIVER_INFORMATION@@PEAPECUBaseRustExportsStorage@@@Z
 *     ?AllocateAndInitializeCriticalSection@DirectComposition@@YAJPEAPEAVCCriticalSection@1@@Z
 *     ?AllocateLocalSystemSid@@YAJPEAPEAX@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?Broadcast@InputConfig@@SAXXZ
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 *     ?BuildSignatureFeatureReport@@YAJPEAU_HIDP_CAPS@@PEAU_HIDP_VALUE_CAPS@@PEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD4@Z
 *     ?CalculateUniformSpaceMapping@@YAXPEAU_MDEV@@@Z
 *     ?CancelPowerRequest@@YAXPEAUtagPOWERREQUEST@@@Z
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?CheckAndNotifyDualView@@YA?AW4_DUALVIEW_STATE@@PEAU_UNICODE_STRING@@PEAU_MDEV@@@Z
 *     ?CheckLegacyPadControlledStatus@@YAXPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@@Z
 *     ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextTrackingDataCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 *     ?CitpInteractionSummaryDelete@@YAXPEAPEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpProcessGetProgramId@@YAJPEAUtagPROCESSINFO@@PEAU_CIT_PROGRAM_ID@@@Z
 *     ?CitpProgramIdCleanup@@YAXPEAU_CIT_PROGRAM_ID@@@Z
 *     ?CitpStart@@YAJXZ
 *     ?Cleanup@DeadzoneJumping@CCursorClip@@AEAAXXZ
 *     ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_FAST_ERESOURCE@@@Z
 *     ?cleanUpAndReplace@GroupedFGBoostProp@@AEAAXKPEAPEAU_EPROCESS@@@Z
 *     ?CleanupCoalesceInfo@CTouchProcessor@@AEAAXXZ
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 *     ?CleanupRemoteTextures@CConnection@DirectComposition@@AEAAXXZ
 *     ?CleanupRustCode@@YAXXZ
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAX_N@Z
 *     ?Clear@CResourceMarshalerArrayBase@DirectComposition@@IEAAXPEAVCApplicationChannel@2@_N@Z
 *     ?ClearInputPanelRects@DelayZoneTelemetry@@QEAAXXZ
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?ConvertHandleAndVerifyLoc@@YAPEAXPEAX@Z
 *     ?Copy@CMarshaledArrayBase@DirectComposition@@IEAAJPEBX_K1K@Z
 *     ?CopyPTPPointerInputFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAU2@PEAX@Z
 *     ?CopyRawDataList@CTouchProcessor@@IEAAPEAUCPointerRawData@@PEBUCPointerInputFrame@@@Z
 *     ?Create@GdiHandleEntryDirectory@Cxx@@SAPEAV12@PEAU_ENTRY@@I@Z
 *     ?Create@GdiHandleManager@Cxx@@SAPEAV12@IPEAU_ENTRY@@IE@Z
 *     ?CreateDefaultAcceleratorCurve@CDeviceAcceleration@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?CreateRimDevice@VirtualTouchpadProcessor@@AEAAJPEAVVPTPTouchpad@@@Z
 *     ?DeInitialize@SfmTokenArray@@QEAAXXZ
 *     ?Delete@CBufferCollectionResource@DirectComposition@@MEAAJPEAU_WIN32_DELETEMETHOD_PARAMETERS@@@Z
 *     ?Delete@CHwndTargetProp@@UEAAXXZ
 *     ?Delete@GroupedFGBoostProp@@UEAAXXZ
 *     ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 *     ?Destroy@EntryDataLookupTable@GdiHandleEntryTable@Cxx@@SAXPEAV123@@Z
 *     ?Destroy@GdiHandleEntryDirectory@Cxx@@SAXPEAV12@@Z
 *     ?Destroy@GdiHandleManager@Cxx@@UEAAXXZ
 *     ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 *     ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCollectColorProfileForUser@@YAJPEAU_D3DKMT_ESCAPE_WIN32K_COLOR_PROFILE@@I@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?DrvGetDeviceFromNameAndValidateDevice@@YAJPEAU_UNICODE_STRING@@W4_MODE@@PEAPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     ?DrvValidateAndApplyDevMode@@YAJPEAU_DISPLAYCONFIG_CDS_REQUEST@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DwsUnlinkAllProcesses@tagWND@@QEAAXW4DwsLinkSource@@@Z
 *     ?DwsUnlinkAllWindows@tagPROCESSINFO@@QEAAXXZ
 *     ?DwsUnlinkProcess@tagWND@@QEAAXPEAUtagPROCESSINFO@@W4DwsLinkSource@@@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXAEAVPDEVOBJ@@@Z
 *     ?DxLddmPrimaryLockProcessDestroy@@YAXPEAUHDEV__@@KPEAK@Z
 *     ?EmitBindingRemovalCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitInjections@CManipulationMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitManipulationCaptureList@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureTokenBufferSize@SfmTokenArray@@AEAAJI@Z
 *     ?EtwpTraceAuditApiQueryAddressVADInformation@@YAJPEAXPEAU_MEMORY_BASIC_INFORMATION@@PEAPEAU_OBJECT_NAME_INFORMATION@@@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?Free@QDC_AUTO_BUFFERS@@QEAAXXZ
 *     ?FreeDelayZoneList@DelayZonePalmRejection@@AEAAXXZ
 *     ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 *     ?FreeMsgData@CTouchProcessor@@AEAAX_K@Z
 *     ?FreeNode@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 *     ?FreeObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAXK@Z
 *     ?freepathalloc@@YAXPEAVPATHALLOC@@@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FreePersistentCache@CExpressionMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 *     ?FreePointerCaptureData@CTouchProcessor@@AEAAXPEAUCPointerCaptureData@@@Z
 *     ?FreePointerInfoList@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@K@Z
 *     ?FreePointerQFrameList@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K@Z
 *     ?FreePointerRawDataList@CTouchProcessor@@AEAAXPEAUCPointerRawData@@@Z
 *     ?FreeRegions@CInputSpace@@QEAAXXZ
 *     ?FreeRoutedAwayTarget@CTouchProcessor@@AEAAXPEAUtagCPointerRoutedAwayTarget@@@Z
 *     ?FreeSessionGlobalsArea@Base@Gre@@YAXXZ
 *     ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 *     ?GetMonitorBrightnessCaps@@YAXPEAU_DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO@@@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetProcessAppContainerSid@@YAPEAGXZ
 *     ?GetProcessCommandLine@@YAPEAGXZ
 *     ?GetSymbolicLink@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 *     ?GetThreadsWithPKL@@YAIPEAPEAPEAUtagTHREADINFO@@PEAU?$Win32RawOptionalLockedItem@PEAUtagTHREADINFO@@$1?Win32FreePool@@YAXPEAX@Z@@PEAUtagKL@@@Z
 *     ?GetWeakReferenceBase@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@PEAPEAVCWeakReferenceBase@2@@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?GreDeleteKMutex@@YAX_K@Z
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?Grow@?$CDynamicArray@E$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@I$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@PEAUContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@PEAUInjectManipulationArgs@@$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@PEAUPointerCaptureInfo@CInputManager@@$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@UPropertyInfo@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@CDCompDynamicArrayBase@DirectComposition@@QEAAJ_KK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?HitTestInputPanelRegion@DelayZoneTelemetry@@AEAA_NUtagPOINT@@@Z
 *     ?HMFreeUserOrIsolatedType@@YAXW4HM_OBJ_CREATE_FLAGS@@EPEAX@Z
 *     ?Initialize@CBufferCollectionResource@DirectComposition@@IEAAJPEAPEAX_KU_LUID@@@Z
 *     ?Initialize@CChannel@DirectComposition@@MEAAJXZ
 *     ?Initialize@CChannelGroup@DirectComposition@@QEAAJXZ
 *     ?Initialize@CConnection@DirectComposition@@AEAAJXZ
 *     ?Initialize@CSynchronizationManager@DirectComposition@@IEAAJXZ
 *     ?InsertObject@CLinearObjectTableBase@DirectComposition@@QEAAJPEAXPEAI@Z
 *     ?IsDeviceOnRegistryList@@YAHU_UNICODE_STRING@@0H@Z
 *     ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@PEAUDEVICEINFO@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?KernelCreateCompositionInputSink@CompositionInputObject@@SAJPEBUCOMPOSITION_INPUT_SINK_V2@@PEAPEAX@Z
 *     ?ldevBindDisplayStub@@YAPEAU_LDEV@@XZ
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     ?LoadFileContent@@YAJPEAXIIPEAPEAXPEAI@Z
 *     ?LockUnInitialize@tagDomLock@@QEBAXXZ
 *     ?MultiUserDrvCleanupGraphicsDeviceList@@YAXXZ
 *     ?OnProcessCreation@CChannel@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?OnProcessCreation@CConnection@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?OnProcessDestruction@CChannel@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     ?OnProcessDestruction@CConnection@DirectComposition@@SAXPEAVCProcessData@2@@Z
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     ?OnThreadTermination@ThreadRestrictNewHandlesRegion@@QEAAXXZ
 *     ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     ?ReadLayoutFile@@YAPEAUtagKbdLayer@@PEAUtagKBDFILE@@PEAXII@Z
 *     ?RegisterExternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@IIW4RegistrationReason@12@@Z
 *     ?RegisterResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?Release@CAnimationTimeList@DirectComposition@@QEAAKXZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     ?ReleaseAllReferences@CExpressionMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CInteractionTrackerMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CKeyframeAnimationMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseBuffers@CCaptureRenderTargetMarshaler@DirectComposition@@IEAAXXZ
 *     ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 *     ?ReleaseManipulationReferences@CInteractionTrackerMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseWeakReference@CApplicationChannel@DirectComposition@@QEAAXPEAVCWeakReferenceBase@2@@Z
 *     ?RemoveAt@?$CStructDynamicArray@UContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@@@QEAAXI@Z
 *     ?RemoveAt@?$CStructDynamicArray@UPointerCaptureInfo@CInputManager@@@@QEAAXI@Z
 *     ?RemoveDelayZoneFromListInternal@DelayZonePalmRejection@@AEAA_NPEAPEAUCPalmRejectZoneInfo@@@Z
 *     ?RemoveGaps@@YAHPEAUtagRECT@@I@Z
 *     ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?RemoveTouchpad@VirtualTouchpadProcessor@@AEAAXPEAVVPTPTouchpad@@@Z
 *     ?Reset@?$CDynamicArray@I$0HHHAHDFF@@@QEAAX_N@Z
 *     ?Reset@?$CDynamicArray@PEAUManipulationCaptureInfo@CInteractionMarshaler@DirectComposition@@$0HHHAHDFF@@@QEAAX_N@Z
 *     ?Reset@?$CStructDynamicArray@UContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@@@QEAAX_N@Z
 *     ?Reset@?$CStructDynamicArray@UManipulationCaptureInfo@CInteractionMarshaler@DirectComposition@@@@QEAAX_N@Z
 *     ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 *     ?ReturnProcessedBatch@CApplicationChannel@DirectComposition@@QEAAXPEAVCBatch@2@@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?RIMIDEInjectPartialFrameFromPointerInfo@@YAJPEAURawInputManagerDeviceObject@@PEAUtagPOINTER_TYPE_INFO@@III@Z
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     ?SetBufferProperty@CAnimationMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CInteractionTrackerMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CSceneMeshRendererComponentMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetBufferProperty@CSpriteShapeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?SetCommitCompletionEvent@CApplicationChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     ?SetConfigurationAll@CInteractionConfigurationGroup@DirectComposition@@QEAAJW4Enum@InteractionInputType@@@Z
 *     ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetEmpty@CRegion@@UEAAXXZ
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?SetReferenceArrayProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 *     ?SetReferenceProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@KAJPEAVCApplicationChannel@2@PEAPEAV?$CWeakReference@VCResourceMarshaler@DirectComposition@@@2@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 *     ?SetResourceHandleArrayProperty@CApplicationChannel@DirectComposition@@QEAAJIUDCOMPOSITION_PROPERTY_ID@@PEB_K_K@Z
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?TelemetrySetApplicationId@CApplicationChannel@DirectComposition@@QEAAJPEBG@Z
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 *     ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 *     ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 *     ?UninitializeTypeIsolation@@YAXXZ
 *     ?UpdateContactCountConfigurationArray@CInteractionConfigurationGroup@DirectComposition@@AEAAJW4Enum@InteractionProperty@@UContactRangeConfiguration@12@PEAV?$CStructDynamicArray@UContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@@@PEA_N@Z
 *     ?UpdateStats@CConnection@DirectComposition@@AEAAXPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vMakeNoXlate@XEPALOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     _GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()
 *     _GrepQueueApc_::_2_::_lambda_2_::_lambda_invoker_cdecl_
 *     _lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_
 *     _lambda_ba45e812ce34e428f93840378be22517_::operator()
 *     AllocAce
 *     AllocateWindowManagerSid
 *     ApplyPathModalityToCdsRegistryStore
 *     bDeleteBrush
 *     bDynamicModeChange
 *     CheckDwmProcessSecurityIdentifier
 *     ChildProcessRootSynthesizedMouseInput
 *     CitProcessCallout
 *     CleanupGDI
 *     CreateCacheDC
 *     CreateProp
 *     CreateSecurityDescriptor
 *     CreateSharedResourceObject
 *     CSTCleanupStack
 *     DCompositionCreateLayoutSynchronizationObject
 *     DCompositionCreateSynchronizationObject
 *     DCompositionNotifyPendingPresent
 *     DeleteProperties
 *     DereferenceW32ProcessEx
 *     DereferenceW32Thread
 *     DestroyBaseWindow
 *     DestroyCacheDC
 *     DestroyKF
 *     DestroyKL
 *     DestroyMonitor
 *     DestroyProcessInfo
 *     DrvBuildDevmodeList
 *     DrvChangeDisplaySettings
 *     DrvCleanupOneGraphicsDevice
 *     DrvCreatePhysicalMonitorObjects
 *     DrvEnumDisplayDevices
 *     DrvEnumDisplaySettings
 *     DrvEscapeRemoteDrivers
 *     DrvInitConsole
 *     DrvIsExternalMonitorActive
 *     DrvSetVideoParameters
 *     DrvSetWddmDeviceMonitorPowerState
 *     DrvUpdateDisplayDriverParameters
 *     EngFreeMem
 *     EtwTraceAuditApiRegisterRawInputDevices
 *     EtwTraceDWMGetDirtyRegion
 *     EtwTraceLifetimeAccum
 *     EtwTraceMoveRegion
 *     FastGetProfileKeysW
 *     FastGetProfileStringW
 *     FastGetProfileValue
 *     FreeScancodeMap
 *     FreeSystemRelativePath
 *     GdiProcessCallout
 *     GetWindowsDirectoryDevicePath
 *     GreCreateRectRgnIndirect
 *     GreDeleteSemaphore
 *     GreMultiUserCleanupSession
 *     GreMultiUserInitSession
 *     GreSfmCleanupPresentHistory
 *     hdcOpenDCW
 *     HMAllocObjectEx
 *     HMCleanupCapabilityTable
 *     HMCleanupObjectSecurity
 *     HMFreeObject
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 *     HmgDecProcessHandleCount
 *     HMInitializeSecurityDescriptor
 *     HMRemoveHandleForObjectWorker
 *     InitCreateObjectDirectory
 *     InitCreateUserSubsystem
 *     InitScancodeMap
 *     InitSecurity
 *     InitSystemThread
 *     IVStartupWorkerThread
 *     IVWorkerThread
 *     ldevLoadCdd
 *     ldevLoadDriver
 *     ldevLoadInternal
 *     ldevUnloadImage
 *     LogDiagCDS
 *     LogDiagSDC
 *     MultiUserNtGreCleanup
 *     NtConfigureInputSpace
 *     NtDCompositionCommitChannel
 *     NtDCompositionConfirmFrame
 *     NtDCompositionCreateBufferCollection
 *     NtDCompositionGetFrameLegacyTokens
 *     NtDCompositionGetStatistics
 *     NtGdiPolyPolyDraw
 *     NtHWCursorUpdatePointer
 *     NtRIMDeviceIoControl
 *     NtRIMQueryDevicePath
 *     NtSetShellCursorState
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetRawPointerDeviceData
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectDeviceInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserMapPointsByVisualIdentifier
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     NtUserSetFeatureReportResponse
 *     NtUserSetSysColors
 *     NtUserWin32kSysCallFilterStub
 *     PostUpdateKeyStateEvent
 *     PREALLOCMEM2
 *     ProcessUpdateKeyStateEvent
 *     PruneModesByDisplayDeviceCaps
 *     QueuePowerRequest
 *     RawInputManagerObjectDelete
 *     ReadPointerDeviceCfgDWORDSetting
 *     RIMAddInjectionDeviceOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMAllocateAsyncInputWorkItem
 *     rimApcIoUnregisterPlugPlayNotificationExWorker
 *     RIMApiSetValidateDeviceSignature
 *     RIMCheckPressureDefaultSetting
 *     RIMCmFreePointerDeviceContacts
 *     RIMConfigureDeviceFeedback
 *     RIMConfigureTouchpadClickForceSensitivity
 *     RIMCreateHidDesc
 *     RIMCreatePointerDeviceDeadzone
 *     RIMCreatePointerDeviceInfo
 *     rimDestroyDeadzone
 *     RIMDestroyPointerDeviceDeadzone
 *     rimDispatchCompleteFrames
 *     RIMExtractPointerPropertyValues
 *     rimFindOtherQueuedFrames
 *     RIMFreeAllHoldingFrames
 *     RIMFreeAllQueuedCompleteFrames
 *     RIMFreeAsyncWorkItem
 *     RIMFreeHidDesc
 *     RIMFreeHidTLCInfo
 *     RIMFreePointerDevice
 *     rimFreePointerRawDataListWorker
 *     RIMFreeQDCActivePathsData
 *     RIMFreeSpecificDevWorker
 *     RIMGetButtonsSupported
 *     rimGetCompleteFrameAndReleaseHoldingFrame
 *     RIMGetDeviceButtons
 *     RIMGetDeviceFeedbackGlobalIntensityCaps
 *     RIMGetDeviceParent
 *     RIMGetKbdExId
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetMouseDeviceHardwareId
 *     RIMGetPointerDeviceProperties
 *     RIMGetProductString
 *     RIMGetPropertyCount
 *     RIMGetTouhpadClickForceSensitivityCaps
 *     RIMHidGetCaps
 *     RIMHidGetPreparsedData
 *     RIMIDECreateHIDDesc
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEFreeInjectedInfo
 *     RIMIDEResetPointerDeviceMaxCount
 *     RIMInitializeDeadzone
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 *     RIMIsDeviceExcluded
 *     RIMIsParallelDevice
 *     rimObsFreeInputMessageQueue
 *     rimObsPopInputMessage
 *     rimObsPushInputMessage
 *     rimObsReleaseAllTrackedHandles
 *     RIMOnDisplayStateChange
 *     RIMPopulatePointerDevice
 *     rimProcessAnyQueuedCompleteFrames
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     rimQueueCompleteFrame
 *     RIMReadDigitizerToMonitorMappings
 *     rimReclaimHoldingFrame
 *     RIMRegisterForInputWithCallbacks
 *     RIMReleasePointerDeviceInfo
 *     RIMRemoveFromActiveDevices
 *     RIMRemoveHoldingFrame
 *     RIMRetrieveAllLinkIndexUsages
 *     RIMSendLatencyMgtDeviceRequest
 *     RIMSetDeviceIdleTimeout
 *     RIMStoreRawDataInPointerDeviceFrame
 *     RIMSyncWalkRimObjList
 *     RIMUnregisterForInput
 *     rimUserMemAllocNodeFree
 *     RIMValidateAllCollectionUsages
 *     SendShellClipChanged
 *     SetHandleFlag
 *     SURFACE_Free
 *     SynthesizeMitTouchInput
 *     UnInitializeInputComponents
 *     UserAllocDefaultCompositionSecurityDescriptor
 *     UserCaptureSid
 *     UserCreateBaseWindowHandle
 *     UserDeactivateMITInputProcessing
 *     UserDeleteW32Process
 *     UserDeleteW32Thread
 *     UserGetLoadedImageInformation
 *     UserPostNKAPC
 *     UserPostNKAPCBuffer
 *     UserReAllocPoolWithQuota
 *     VideoPortCallout
 *     vUnreferencePdevWorker
 *     Win32JobObject::_anonymous_namespace_::DeleteW32Job
 *     Win32kBaseRustPatchCalloutHandler
 *     Win32UserInitialize
 *     XEPALOBJ_FreePaletteMemory
 *     xxxDestroyThreadInfo
 *     xxxDisplayDiagBlackScreenDetected
 *     xxxUpdatePerUserAccessPackSettings
 *     xxxUserChangeDisplaySettings
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall GreDeleteFastMutex(char *Buffer)
{
  __int64 UserSessionState; // rdi
  int v3; // eax
  int v4; // eax
  char *v5; // rcx
  unsigned int v6; // ebx
  NSInstrumentation::CPointerHashTable *v7; // rcx
  struct W32_PUSH_LOCK *v8; // rcx
  void *v9; // [rsp+30h] [rbp+8h] BYREF
  char *v10; // [rsp+38h] [rbp+10h] BYREF

  if ( Buffer )
  {
    UserSessionState = W32GetUserSessionState();
    v10 = Buffer;
    v3 = *(_DWORD *)(UserSessionState + 73296);
    if ( !v3 )
    {
LABEL_3:
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 73416));
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(Buffer);
      return;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      v5 = Buffer - 16;
      v6 = *((_DWORD *)Buffer - 4);
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 73416));
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(v5);
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 73304),
        v6);
      return;
    }
    if ( v4 == 1 )
    {
      v7 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 73384);
      if ( v7 )
      {
        if ( ((unsigned __int16)Buffer & 0xFFFu) >= 0x10uLL )
        {
          v9 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v7, (unsigned __int64)(Buffer - 16), &v9) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(UserSessionState + 73400),
              (unsigned __int64)v9 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 73432));
            _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(Buffer - 16);
            return;
          }
        }
      }
      v8 = *(struct W32_PUSH_LOCK **)(UserSessionState + 73392);
      if ( v8 )
      {
        v9 = 0LL;
        if ( NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v8, (unsigned __int64 *)&v10, &v9) )
        {
          NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
            *(NSInstrumentation::CPrioritizedWriterLock **)(UserSessionState + 73400),
            (unsigned __int64)v9 & 0xFFFFFFFFFFFFFFF8uLL);
          _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 73432));
          _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>(Buffer);
          return;
        }
      }
      goto LABEL_3;
    }
  }
}
