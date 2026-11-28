/*
 * XREFs of ?BeginUpFrontConfirmation@COperationStatusTile@@UEAAJXZ @ 0x1803F2C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1803FE278 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::BeginUpFrontConfirmation(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineUserEvent((char *)this - 40, 3LL);
  return 0LL;
}
