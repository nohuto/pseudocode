/*
 * XREFs of ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 * Callers:
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOAD@@QEAA@XZ
 *     ??1ENSURE_CONTEXT_ARRAY_DEREFERENCE@@QEAA@XZ
 *     ??1ENSURE_CONTEXT_DEREFERENCE@@QEAA@XZ
 *     ?CheckPrimaryContent@VIDPNSOURCEINFO@@QEAAJXZ
 *     ?DestroyAllContexts@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllHwQueues@DXGCONTEXT@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyAllPagingQueues@DXGDEVICE@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?DestroyCddDeviceAndContext@SESSION_ADAPTER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?DxgkCddCreate@@YAJQEAX0PEBXPEAI22PEAU_CDDDXGK_DRIVERINFO@@3PEAU_LUID@@PEAPEAU_OBJECT_TYPE@@@Z
 *     ?DxgkCddDestroy@@YAJIIIQEAXE@Z
 *     ?DxgkCddIssueSyncObjectOpForDevice@@YAJII_KH@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     ?DxgkCreateHwQueueForUserModeSubmissionInternal@@YAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@_N@Z
 *     ?DxgkCreatePagingQueueInternal@@YAJPEAU_D3DKMT_CREATEPAGINGQUEUE@@H@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkDestroyContextImpl@@YAJPEBU_D3DKMT_DESTROYCONTEXT@@E@Z
 *     ?DxgkDestroyDeviceImpl@@YAJPEBU_D3DKMT_DESTROYDEVICE@@E@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     ?DxgkPresentVirtualFrameBuffer@@YAJIIIPEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?EvictAllAllocations@DXGDEVICE@@QEAAJXZ
 *     ?EvictAllResources@DXGPROCESS@@QEAAJPEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?NotifyProcessThaw@DXGDEVICE@@QEAAXXZ
 *     ?NtDxgkOpenNativeFenceFromNtHandleInternal@@YAJPEAU_D3DKMT_OPENNATIVEFENCEFROMNTHANDLE@@_N@Z
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?ProcessStatusChange@DXGPROCESS@@IEAAXXZ
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?ReleaseReference@DXGHWQUEUE@@QEAAXXZ
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetProcessSchedulingPriorityBand@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULING_PRIORITYBAND@@@Z
 *     ?SetProcessSchedulingPriorityClass@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULINGPRIORITYCLASS@@_N@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     ?SuspendResumeEscapeAllDevices@DXGPROCESS@@QEAAXPEBVDXGADAPTER@@_N1@Z
 *     ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusFlushDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusGetAllocationPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusMakeResident@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusOpenSyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSetAllocationPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     _DxgkSubmitPresentToHwQueue_::_3_::ENSURE_CONTEXT_DEREFERENCE::_ENSURE_CONTEXT_DEREFERENCE
 *     DxgkCheckMultiPlaneOverlaySupport
 *     DxgkCheckMultiPlaneOverlaySupport2
 *     DxgkCheckMultiPlaneOverlaySupport3
 *     DxgkCheckSinglePlaneForMultiPlaneOverlaySupport
 *     DxgkConfigureSharedResource
 *     DxgkCreateContext
 *     DxgkCreateHwQueueInternal
 *     DxgkCreateLightweightDeviceAndContext
 *     DxgkCreateOverlay
 *     DxgkCreateSwapChain
 *     DxgkDestroyOverlay
 *     DxgkDisconnectDoorbellCB
 *     DxgkEnableUnorderedWaitsForDevice
 *     DxgkFlipOverlay
 *     DxgkMarkDeviceAsError
 *     DxgkOpenSwapChain
 *     DxgkPresent
 *     DxgkPresentMultiPlaneOverlay
 *     DxgkPresentMultiPlaneOverlay2
 *     DxgkPresentMultiPlaneOverlay3
 *     DxgkSetAllocationPriority
 *     DxgkSetContextInProcessSchedulingPriority
 *     DxgkSetContextSchedulingPriority
 *     DxgkSetDisplayMode
 *     DxgkSetGammaRamp
 *     DxgkSetQueuedLimit
 *     DxgkSignalSynchronizationObjectFromGpuByReference
 *     DxgkSubmitPresentToHwQueue
 *     DxgkUpdateOverlay
 *     DxgkWaitForIdle
 *     NtDxgkCancelPresents
 *     NtDxgkCreateNativeFenceInternal
 *     NtDxgkDestroyTrackedWorkload
 *     NtDxgkGetContextQos
 *     NtDxgkSetContextQosOverride
 *     NtDxgkUnpinResources
 *     NtDxgkUpdateTrackedWorkload
 *     OutputDuplPresent
 * Callees:
 *     <none>
 */

void __fastcall DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE(DXGDEVICEACCESSLOCKEXCLUSIVE *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    if ( *((_DWORD *)this + 2) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
      KeLeaveCriticalRegion();
      *((_DWORD *)this + 2) = 0;
    }
  }
}
