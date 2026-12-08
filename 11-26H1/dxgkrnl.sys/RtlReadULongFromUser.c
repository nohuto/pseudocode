/*
 * XREFs of RtlReadULongFromUser
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkDestroyContextImpl@@YAJPEBU_D3DKMT_DESTROYCONTEXT@@E@Z
 *     ?DxgkDestroyDeviceImpl@@YAJPEBU_D3DKMT_DESTROYDEVICE@@E@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEBD@Z
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?DxgkOpenSynchronizationObjectInternal@@YAJPEAU_D3DKMT_OPENSYNCHRONIZATIONOBJECT@@H@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     ?DxgkReadPnPRegistryPath@@YAJPEAVDXGADAPTER@@IW4_DXGK_PNP_KEY_TYPE@@PEAGPEAI@Z
 *     ?GetAllocationPriority@DXGDEVICE@@QEAAJPEBU_D3DKMT_GETALLOCATIONPRIORITY@@E@Z
 *     ?QueryAllocationResidency@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYALLOCATIONRESIDENCY@@E@Z
 *     ?SetAllocationPriority@DXGDEVICE@@QEAAJPEAU_D3DKMT_SETALLOCATIONPRIORITY@@E@Z
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkCloseAdapterImpl
 *     DxgkDestroyHwQueueInternal
 *     DxgkDestroyKeyedMutex
 *     DxgkFlushHeapTransitions
 *     DxgkGetMemoryBudgetTarget
 *     DxgkGetProcessSchedulingPriorityBand
 *     DxgkGetYieldPercentage
 *     DxgkNetDispGetNextChunkInfo
 *     DxgkOfferAllocations
 *     DxgkPresentMultiPlaneOverlay3
 *     DxgkQueryProcessOfferInfo
 *     DxgkQueryVideoMemoryInfo
 *     DxgkSetMemoryBudgetTarget
 *     DxgkSetProcessSchedulingPriorityBand
 *     DxgkSetVidPnSourceOwner
 *     DxgkSetYieldPercentage
 *     DxgkSignalSynchronizationObjectFromCpu
 *     DxgkTrimProcessCommitment
 *     DxgkWaitForIdle
 *     NtDxgkDestroyTrackedWorkload
 *     NtDxgkGetAvailableTrackedWorkloadIndex
 *     NtDxgkGetTrackedWorkloadStatistics
 *     NtDxgkResetTrackedWorkloadStatistics
 *     NtDxgkUnpinResources
 *     NtDxgkUpdateTrackedWorkload
 *     RtlReadULongFromUser$thunk$16789519765233612629
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadULongFromUser(D3DKMT_OFFER_FLAGS *a1)
{
  ProbeForRead_0(a1, 4uLL, 1u);
  return a1->Value;
}
