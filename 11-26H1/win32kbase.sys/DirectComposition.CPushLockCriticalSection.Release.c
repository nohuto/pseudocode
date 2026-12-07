/*
 * XREFs of ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?AcquireShellResourceAccess@CConnection@DirectComposition@@QEAAJXZ
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 *     ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 *     ?GetFrameId@CConnection@DirectComposition@@QEAA_KW4COMPOSITION_FRAME_ID_TYPE@@@Z
 *     ?GetFrameStatistics@CConnection@DirectComposition@@QEAAJPEAUDCOMPOSITION_FRAME_STATISTICS@@PEAUCOMPOSITION_CAPABILITY_INFO@@@Z
 *     ?OnDwmInitializeInternal@CConnection@DirectComposition@@AEAAJXZ
 *     ?OpenChannel@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?QueryTargetStats@CConnection@DirectComposition@@QEAA_N_KAEBUtagCOMPOSITION_TARGET_ID@@PEAUtagCOMPOSITION_TARGET_STATS@@@Z
 *     ?ReleaseShellResourceAccess@CConnection@DirectComposition@@QEAAXI@Z
 *     ?ReleaseShellResourceReference@CApplicationChannel@DirectComposition@@IEAAXPEAVCResourceMarshaler@2@@Z
 *     ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 *     ?SetBlurredWallpaperSurface@CConnection@DirectComposition@@QEAAJPEAXPEBUtagRECT@@@Z
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 *     NtDCompositionBoostCompositorClock
 *     NtDCompositionEnableMMCSS
 *     NtDCompositionGetStatistics
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CPushLockCriticalSection::Release(DirectComposition::CPushLockCriticalSection *this)
{
  if ( *((_BYTE *)this + 8) )
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  }
}
