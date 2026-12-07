/*
 * XREFs of ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 * Callers:
 *     ?AddPoolBuffer@FlipManagerObject@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?Close@CFlipManager@@MEAAJPEAU_EPROCESS@@PEAX_K2@Z
 *     ?Complete@CFlipPresentUpdate@@UEAAXXZ
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?ConsumerAdjustUsageReference@FlipManagerObject@@QEAAJ_K_N@Z
 *     ?ConsumerPostMessage@FlipManagerObject@@QEAAJPEAVCFlipConsumerMessage@@@Z
 *     ?Discard@CFlipPresentUpdate@@UEAAXXZ
 *     ?DxgkSetCompositionSurfaceInkCookie@@YAJPEAXI@Z
 *     ?FlipManagerConsumerAdapterCleanupTokenDiscard@@YAJPEAUFlipManagerTokenObject@@@Z
 *     ?FlipManagerConsumerIFlipTokenSubmitted@@YAJPEAVCFlipManagerToken@@@Z
 *     ?FlipManagerConsumerImmediateTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?FlipManagerCreateConsumerTokenOperation@@YAJPEAX_KPEAUFlipManagerTokenInitInfo@@@Z
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?FlipManagerGetTracingIdFromToken@@YAIPEAVCFlipManagerToken@@@Z
 *     ?FlipManagerMarkAsLost@@YAXPEAVCFlipManagerToken@@@Z
 *     ?InFrame@CFlipContentToken@@QEAAJPEA_N@Z
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 *     ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 *     ?OkToClose@CCompositionSurface@@MEAAJPEAU_EPROCESS@@PEAX1D@Z
 *     ?PairedBind@CompositionSurfaceObject@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?PairedUnBind@CompositionSurfaceObject@@UEAAJ_N@Z
 *     ?Pending@CFlipPresentUpdate@@UEAAXXZ
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 *     NtDxgkVailPromoteCompositionSurface
 *     NtFlipObjectAddContent
 *     NtFlipObjectConsumerBeginProcessPresent
 *     NtFlipObjectConsumerEndProcessPresent
 *     NtFlipObjectConsumerQueryBufferInfo
 *     NtFlipObjectDisconnectEndpoint
 *     NtFlipObjectEnablePresentStatisticsType
 *     NtFlipObjectOpen
 *     NtFlipObjectPresentCancel
 *     NtFlipObjectQueryBufferAvailableEvent
 *     NtFlipObjectQueryEndpointConnected
 *     NtFlipObjectQueryLostEvent
 *     NtFlipObjectQueryNextMessageToProducer
 *     NtFlipObjectReadNextMessageToProducer
 *     NtFlipObjectRemoveContent
 *     NtFlipObjectRemovePoolBuffer
 *     NtFlipObjectSetContent
 * Callees:
 *     <none>
 */

__int64 __fastcall CPushLock::AcquireLockExclusive(PULONG_PTR PushLock)
{
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  PushLock[1] = (unsigned __int64)PsGetCurrentThreadId();
  return 0LL;
}
