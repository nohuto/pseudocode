/*
 * XREFs of ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 * Callers:
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ
 *     ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTile::_SetCancelButtonEnabled(COperationStatusTile *this, char a2)
{
  __int64 v2; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rdx

  v2 = *((_QWORD *)this + 19);
  v4 = StrToID((__int64)L"eltCancelButton");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  LOBYTE(v6) = a2;
  DirectUI::Element::SetEnabled(Descendent, v6);
}
