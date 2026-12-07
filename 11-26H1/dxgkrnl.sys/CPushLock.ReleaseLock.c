/*
 * XREFs of ?ReleaseLock@CPushLock@@QEBAXXZ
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
 *     ?Discard@CFlipToken@@UEAAXXZ
 *     ?DxgkSetCompositionSurfaceInkCookie@@YAJPEAXI@Z
 *     ?FlipManagerConsumerAdapterCleanupTokenDiscard@@YAJPEAUFlipManagerTokenObject@@@Z
 *     ?FlipManagerConsumerIFlipTokenSubmitted@@YAJPEAVCFlipManagerToken@@@Z
 *     ?FlipManagerConsumerImmediateTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?FlipManagerCreateConsumerTokenOperation@@YAJPEAX_KPEAUFlipManagerTokenInitInfo@@@Z
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAXU_LUID@@_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?FlipManagerGetTracingIdFromToken@@YAIPEAVCFlipManagerToken@@@Z
 *     ?FlipManagerMarkAsLost@@YAXPEAVCFlipManagerToken@@@Z
 *     ?GetFlipManagerObjectNoRef@FlipManagerTokenObject@@QEAAJPEAPEAUFlipManagerObject@@@Z
 *     ?GetPairedSurfaceInfo@CompositionSurfaceObject@@UEBAJAEAIAEA_K@Z
 *     ?GetPresentId@FlipManagerTokenObject@@QEAAJPEA_K@Z
 *     ?GetSyncId@FlipManagerTokenObject@@QEAAJPEA_K_N@Z
 *     ?InFrame@CFlipContentToken@@QEAAJPEA_N@Z
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 *     ?IsIFlipSupported@CIFlipPresentHistoryToken@@SA_NPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?MarkPending@CompositionTokenObject@@QEAAJXZ
 *     ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 *     ?ObjectInit@CompositionTokenObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 *     ?OkToClose@CCompositionSurface@@MEAAJPEAU_EPROCESS@@PEAX1D@Z
 *     ?PairedBind@CompositionSurfaceObject@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?PairedQueryStats@CompositionSurfaceObject@@UEBAJPEAUCSM_BUFFER_STATISTICS@@@Z
 *     ?PairedUnBind@CompositionSurfaceObject@@UEAAJ_N@Z
 *     ?Pending@CFlipPresentUpdate@@UEAAXXZ
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 *     ?SyncIntervalSatisfied@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 *     DxgkGetPresentHistoryInternal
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

void __fastcall CPushLock::ReleaseLock(PULONG_PTR PushLock)
{
  if ( PsGetCurrentThreadId() == (HANDLE)PushLock[1] )
  {
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(PushLock, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(PushLock, 0);
  }
  KeLeaveCriticalRegion();
}
