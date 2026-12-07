/*
 * XREFs of ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?AcquireShellResourceAccess@CConnection@DirectComposition@@QEAAJXZ
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?CompleteReconnection@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 *     ?GetBatches@CConnection@DirectComposition@@QEAAJPEAPEBUUCE_RDP_HEADER@@@Z
 *     ?GetFrameStatistics@CConnection@DirectComposition@@QEAAJPEAUDCOMPOSITION_FRAME_STATISTICS@@PEAUCOMPOSITION_CAPABILITY_INFO@@@Z
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 *     ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 *     ?ReleaseShellResourceReference@CApplicationChannel@DirectComposition@@IEAAXPEAVCResourceMarshaler@2@@Z
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     ?StartNextFrameNow@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 *     NtDCompositionNotifySuperWetInkWork
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CCriticalSection::AcquireShared(PERESOURCE Resource)
{
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
}
