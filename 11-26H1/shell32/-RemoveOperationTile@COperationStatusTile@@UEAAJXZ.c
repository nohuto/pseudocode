/*
 * XREFs of ?RemoveOperationTile@COperationStatusTile@@UEAAJXZ @ 0x1800CDE00
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x1800CD928 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::RemoveOperationTile(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this - 24, 0);
  if ( !*((_DWORD *)this + 48) )
    COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this - 24, 4);
  return 0LL;
}
