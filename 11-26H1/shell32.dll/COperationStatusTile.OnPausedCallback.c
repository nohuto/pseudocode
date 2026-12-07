/*
 * XREFs of ?OnPausedCallback@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z
 */

__int64 __fastcall COperationStatusTile::OnPausedCallback(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this - 24, 2);
  return 0LL;
}
