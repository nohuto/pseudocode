/*
 * XREFs of ?Release@COperationStatusTile@@UEAAKXZ
 * Callers:
 *     ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ
 *     ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ
 *     ?OnDone@COperationStatusTile@@UEAAXXZ
 *     ?OnError@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ
 *     ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ
 *     ?Release@COperationStatusTile@@WBI@EAAKXZ
 *     ?Release@COperationStatusTile@@WCA@EAAKXZ
 *     ?Release@COperationStatusTile@@WCI@EAAKXZ
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z
 *     ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z
 * Callees:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z
 */

__int64 __fastcall COperationStatusTile::Release(COperationStatusTile *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
  {
    COperationStatusTile::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
