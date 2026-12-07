/*
 * XREFs of RtlReadULong64FromUser
 * Callers:
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     DxgkAcquireKeyedMutex
 *     DxgkAcquireKeyedMutex2
 *     DxgkCheckMonitorPowerState
 *     DxgkCheckOcclusion
 *     DxgkCheckSharedResourceAccess
 *     DxgkCheckVidPnExclusiveOwnership
 *     DxgkGetContextInProcessSchedulingPriority
 *     DxgkGetContextSchedulingPriority
 *     DxgkMarkDeviceAsError
 *     DxgkNetDispGetNextChunkInfo
 *     DxgkOpenKeyedMutex
 *     DxgkPollDisplayChildrenInternal
 *     DxgkSetContextInProcessSchedulingPriority
 *     DxgkSetContextSchedulingPriority
 *     DxgkSetVidPnSourceOwner
 *     RtlReadULong64FromUser$thunk$2147908448085668007
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadULong64FromUser(volatile void *a1)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  return *(_QWORD *)a1;
}
