/*
 * XREFs of ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 * Callers:
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?VmBusFlushAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAdjustFullscreenGamma
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkCheckMonitorPowerState
 *     DxgkCheckVidPnExclusiveOwnership
 *     DxgkConfirmToken
 *     DxgkEscape
 *     DxgkFlushHeapTransitions
 *     DxgkFlushPresentHistory
 *     DxgkFreeGpuVirtualAddress
 *     DxgkGetMultiPlaneOverlayCaps
 *     DxgkGetMultisampleMethodList
 *     DxgkGetPostCompositionCaps
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetPresentHistoryReadyEvent
 *     DxgkGetPresentStats
 *     DxgkGetScanLine
 *     DxgkGetSharedPrimaryHandle
 *     DxgkInvalidateActiveVidPn
 *     DxgkModifyVSyncWaiterInternal
 *     DxgkOpenVerticalBlankEventInternal
 *     DxgkQueryClockCalibration
 *     DxgkQueryVideoMemoryInfo
 *     DxgkReserveGpuVirtualAddress
 *     DxgkSetDodIndirectSwapchain
 *     DxgkSetStablePowerState
 *     DxgkSetVidPnSourceHwProtection
 *     DxgkWaitForVerticalBlankEventInternal
 *     DxgpAcquireExclusiveEngineAccessImpl
 *     DxgpCheckEngineAccessImpl
 *     NtDxgkIsFeatureEnabled
 * Callees:
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 */

void __fastcall DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(DXGADAPTER **this)
{
  DXGADAPTER *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    DXGADAPTER::ReleaseReference(v1);
  }
}
