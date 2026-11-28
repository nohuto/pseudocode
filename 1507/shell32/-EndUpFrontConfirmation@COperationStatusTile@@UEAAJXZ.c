/*
 * XREFs of ?EndUpFrontConfirmation@COperationStatusTile@@UEAAJXZ @ 0x180331620
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1803422D8 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::EndUpFrontConfirmation(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineUserEvent((char *)this - 40, 4LL);
  return 0LL;
}
