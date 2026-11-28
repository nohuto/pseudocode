/*
 * XREFs of ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1800CD800
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CBDD4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1800CC1F8 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x1800CD860 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x1803FBB54 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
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
    COperationStatusTile::_NotifyUpdateProgress(v3);
  return updated;
}
