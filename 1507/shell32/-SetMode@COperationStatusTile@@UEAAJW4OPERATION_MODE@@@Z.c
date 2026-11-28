/*
 * XREFs of ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180336BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x18033886C (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x18033E0F4 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180343BB0 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180457B0C (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::SetMode(__int64 a1, int a2)
{
  __int64 v3; // rcx
  COperationStatusTile *v4; // rbx
  unsigned int updated; // edi

  v3 = a1 + 160;
  *(_DWORD *)(v3 + 8) = a2;
  CUICommandStateMachine::_EvaluateEvent(v3, 2LL);
  v4 = (COperationStatusTile *)(a1 - 24);
  updated = COperationStatusTile::_UpdateStatusElements(v4, 0);
  if ( COperationStatusTile::_CheckIfTileShouldUpdate(v4) )
    COperationStatusTile::_NotifyUpdateProgress(v4);
  return updated;
}
