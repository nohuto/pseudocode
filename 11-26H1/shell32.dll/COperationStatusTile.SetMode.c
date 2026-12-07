/*
 * XREFs of ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 */

__int64 __fastcall COperationStatusTile::SetMode(__int64 a1, int a2)
{
  COperationStatusTile *v3; // rbx
  unsigned int updated; // edi

  *(_DWORD *)(a1 + 176) = a2;
  CUICommandStateMachine::_EvaluateEvent((int *)(a1 + 168), 2);
  v3 = (COperationStatusTile *)(a1 - 24);
  updated = COperationStatusTile::_UpdateStatusElements(v3, 0);
  if ( COperationStatusTile::_CheckIfTileShouldUpdate(v3) )
  {
    COperationStatusTile::_NotifyUpdateProgress(v3);
  }
  return updated;
}
