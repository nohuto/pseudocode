/*
 * XREFs of RtlWriteULong64ToUser
 * Callers:
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     DxgkAcquireKeyedMutex
 *     DxgkAcquireKeyedMutex2
 *     DxgkCreateBundleObjectInternal
 *     DxgkCreateContext
 *     DxgkDispMgrCreate
 *     DxgkDispMgrTargetOperation
 *     DxgkEscape
 *     DxgkGetContextInProcessSchedulingPriority
 *     DxgkGetContextSchedulingPriority
 *     DxgkGetDWMVerticalBlankEvent
 *     DxgkLock
 *     DxgkLock2
 *     DxgkMapGpuVirtualAddress
 *     DxgkOpenAdapterFromDeviceName
 *     DxgkQueryProcessOfferInfo
 *     DxgkQueryVidPnExclusiveOwnership
 *     DxgkReclaimAllocations2
 *     DxgkReserveGpuVirtualAddress
 *     DxgkTrimProcessCommitment
 *     DxgkUpdateAllocationProperty
 *     NtDxgkDisplayMuxSwitchPrepare
 *     NtDxgkDuplicateHandle
 *     NtDxgkEnumProcesses
 *     NtDxgkVailPromoteCompositionSurface
 *     NtFlipObjectConsumerQueryBufferInfo
 *     NtFlipObjectQueryBufferAvailableEvent
 *     RtlWriteULong64ToUser$thunk$4480820996488585629
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteULong64ToUser(_QWORD *a1, __int64 a2)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  *a1 = a2;
}
