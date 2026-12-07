/*
 * XREFs of ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ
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
 * Callees:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z
 *     ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ
 */

bool __fastcall COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(__int64 a1)
{
  bool v1; // bl
  _QWORD *v2; // rcx
  unsigned int v3; // r8d
  __int64 v4; // rcx

  v1 = 0;
  v2 = *(_QWORD **)(*(_QWORD *)a1 + 512LL);
  if ( *v2 )
  {
    v1 = (unsigned int)CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType((__int64)v2) == 1;
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(v4, (struct DirectUI::Element *)v3);
  }
  return v1;
}
