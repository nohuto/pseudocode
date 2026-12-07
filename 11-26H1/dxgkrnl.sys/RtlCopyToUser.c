/*
 * XREFs of RtlCopyToUser
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DxgkConnectDoorbellInternal@@YAJPEAU_D3DKMT_CONNECT_DOORBELL@@_N@Z
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     ?DxgkCreateHwQueueForUserModeSubmissionInternal@@YAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@_N@Z
 *     ?DxgkCreatePagingQueueInternal@@YAJPEAU_D3DKMT_CREATEPAGINGQUEUE@@H@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkDDisplayEnumInternal@@YAJPEAU_D3DKMT_DDISPLAY_ENUM2@@D@Z
 *     ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdaptersImpl@@YAJPEAU_D3DKMT_ENUMADAPTERS@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEBD@Z
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?DxgkpSendTestVmBusCommand@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_VMBUS_COMMAND@@@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?DxgkReadPnPRegistryPath@@YAJPEAVDXGADAPTER@@IW4_DXGK_PNP_KEY_TYPE@@PEAGPEAI@Z
 *     ?GetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@IPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@DPEAI@Z
 *     ?KnownEscapeBuildTestCommandBuffer@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXI@Z
 *     ?NtDxgkOpenNativeFenceFromNtHandleInternal@@YAJPEAU_D3DKMT_OPENNATIVEFENCEFROMNTHANDLE@@_N@Z
 *     ?OpenAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAVDXGALLOCATION@@PEAU_DXGK_OPENALLOCATIONINFO@@PEAPEAX4PEAXEEIPEAIPEA_K@Z
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VmBusSendGetAllocationPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEAU_D3DKMT_GETALLOCATIONPRIORITY@@@Z
 *     ?VmBusSendQueryAllocationResidency@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@EPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@@Z
 *     ?VmBusSendReclaimAllocations@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBVDXGDEVICE@@PEBVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@PEBI@Z
 *     _lambda_4ad224167d91228276911ab76f1e9490_::operator()
 *     CFlipPropertySetBase::WriteSerializedProperties__lambda_d1ebd8c39279d4c8368868ee71d532dd___
 *     DxgkAcquireSwapChain
 *     DxgkAddSurfaceToSwapChain
 *     DxgkCacheHybridQueryValue
 *     DxgkCreateHwQueueInternal
 *     DxgkCreateOverlay
 *     DxgkCreateProtectedSession
 *     DxgkCreateSwapChain
 *     DxgkDDisplayEnumInternalLegacy
 *     DxgkDeviceIoctl
 *     DxgkDispMgrSourceOperation
 *     DxgkEscape
 *     DxgkExtractBundleObjectInternal
 *     DxgkGetCachedHybridQueryValue
 *     DxgkGetDeviceStateInternal
 *     DxgkGetMultiPlaneOverlayCaps
 *     DxgkGetMultisampleMethodList
 *     DxgkGetOverlayState
 *     DxgkGetPostCompositionCaps
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetProcessSchedulingPriorityBand
 *     DxgkGetProcessSchedulingPriorityClass
 *     DxgkGetResourcePresentPrivateDriverData
 *     DxgkGetSetSwapChainMetadata
 *     DxgkGetSharedResourceAdapterLuid
 *     DxgkGetSwapChainSurfacePhysicalAddress
 *     DxgkGetYieldPercentage
 *     DxgkHandleIndirectEscape
 *     DxgkLock
 *     DxgkNetDispGetNextChunkInfo
 *     DxgkNetDispQueryMiracastDisplayDeviceSupport
 *     DxgkOpenBundleObjectNtHandleFromName
 *     DxgkOpenNtHandleFromName
 *     DxgkOpenProtectedSessionFromNtHandle
 *     DxgkOpenSwapChain
 *     DxgkOpenSyncObjectFromNtHandle
 *     DxgkOpenSyncObjectNtHandleFromName
 *     DxgkOutputDuplGetFrameInfo
 *     DxgkOutputDuplGetMetaData
 *     DxgkOutputDuplGetPointerShapeData
 *     DxgkPresent
 *     DxgkQueryClockCalibration
 *     DxgkQueryProtectedSessionInfoFromNtHandle
 *     DxgkQueryProtectedSessionStatus
 *     DxgkQueryResourceInfo
 *     DxgkQueryResourceInfoFromNtHandle
 *     DxgkQueryStatisticsInternal
 *     DxgkQueryVideoMemoryInfo
 *     DxgkReleaseSwapChain
 *     DxgkSetDisplayMode
 *     DxgkSetQueuedLimit
 *     DxgkShareObjectsInternal
 *     NtBindCompositionSurface
 *     NtCreateCompositionSurfaceHandle
 *     NtDxgkAcquireExclusiveEngineAccess
 *     NtDxgkCheckEngineAccess
 *     NtDxgkCreateNativeFenceInternal
 *     NtDxgkDisplayMuxSwitchExecute
 *     NtDxgkDisplayMuxSwitchFinish
 *     NtDxgkDisplayMuxSwitchPrepare
 *     NtDxgkDisplayPortOperation
 *     NtDxgkGetAvailableTrackedWorkloadIndex
 *     NtDxgkGetContextQos
 *     NtDxgkGetProcessList
 *     NtDxgkGetProperties
 *     NtDxgkGetTrackedWorkloadStatistics
 *     NtDxgkIsFeatureEnabled
 *     NtDxgkMapProcessDebugBlob
 *     NtDxgkUpdateTrackedWorkload
 *     NtFlipObjectConsumerAcquirePresent
 *     NtFlipObjectConsumerBeginProcessPresent
 *     NtFlipObjectConsumerQueryBufferInfo
 *     NtFlipObjectCreate
 *     NtFlipObjectOpen
 *     NtFlipObjectQueryEndpointConnected
 *     NtFlipObjectQueryLostEvent
 *     NtFlipObjectQueryNextMessageToProducer
 *     NtOpenCompositionSurfaceDirtyRegion
 *     NtOpenCompositionSurfaceRealizationInfo
 *     NtOpenCompositionSurfaceSectionInfo
 *     NtQueryCompositionSurfaceBinding
 *     NtQueryCompositionSurfaceFrameRate
 *     NtQueryCompositionSurfaceHDRMetaData
 *     NtQueryCompositionSurfaceRenderingRealization
 *     NtQueryCompositionSurfaceStatistics
 *     NtSetCompositionSurfaceIndependentFlipInfo
 *     NtTokenManagerCreateCompositionTokenHandle
 *     NtTokenManagerCreateFlipObjectReturnTokenHandle
 *     NtTokenManagerCreateFlipObjectTokenHandle
 *     NtTokenManagerOpenSectionAndEvents
 *     NtValidateCompositionSurfaceHandle
 *     RtlCopyToUser$thunk$8481748130428616498
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall RtlCopyToUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  volatile void *result; // rax

  result = 0LL;
  if ( Length )
  {
    ProbeForRead_0(Destination, Length, 1u);
    return RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
