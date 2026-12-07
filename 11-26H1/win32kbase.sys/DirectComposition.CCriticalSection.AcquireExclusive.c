/*
 * XREFs of ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?CleanupRemoteTextures@CConnection@DirectComposition@@AEAAXXZ
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CConnection@DirectComposition@@SAJ_NPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?DesktopCaptureBits@CConnection@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 *     ?DestroyHandle@CChannel@DirectComposition@@SAJI@Z
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?EmitDuplicateHelper@CResourceMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@VResourceHandle@@@Z
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 *     ?ForceRender@CConnection@DirectComposition@@QEAAJXZ
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?NotifyAdaptersChanged@CSynchronizationManager@DirectComposition@@QEAA_NPEBUCSM_TOKEN_ADAPTER_INFO@@I@Z
 *     ?OnDwmRenderThreadExit@CConnection@DirectComposition@@SAXXZ
 *     ?ReclaimSessionGlobalConnection@CConnection@DirectComposition@@SAJPEAPEAV12@@Z
 *     ?ReevaluateDDA@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReevaluateMPOCapabilities@CConnection@DirectComposition@@QEAAJXZ
 *     ?ReferenceSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?RegisterChannel@CConnection@DirectComposition@@QEAAJPEAVCChannel@2@PEAI@Z
 *     ?ReleaseSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?RetrieveBatches@CConnection@DirectComposition@@AEAAJ_KPEAPEBUUCE_RDP_HEADER@@@Z
 *     ?ReturnProcessedBatch@CApplicationChannel@DirectComposition@@QEAAXPEAVCBatch@2@@Z
 *     ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?Synchronize@CConnection@DirectComposition@@QEAAJPEAX_N@Z
 *     ?Synchronize@CSynchronizationManager@DirectComposition@@QEAAJPEAVCBatch@2@@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 *     DCompositionEnableHwProtectionTeardown
 *     NtDCompositionCommitSynchronizationObject
 *     NtDCompositionCreateSynchronizationObject
 *     NtDCompositionGetConnectionBatch
 *     NtDCompositionSynchronize
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CCriticalSection::AcquireExclusive(PERESOURCE Resource)
{
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
}
