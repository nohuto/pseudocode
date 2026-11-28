/*
 * XREFs of ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180342288
 * Callers:
 *     ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z @ 0x180331550 (-DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z.c)
 *     ?OnPausedCallback@COperationStatusTile@@UEAAJXZ @ 0x180334A00 (-OnPausedCallback@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnResumedCallback@COperationStatusTile@@UEAAJXZ @ 0x180334D90 (-OnResumedCallback@COperationStatusTile@@UEAAJXZ.c)
 *     ?RemoveOperationTile@COperationStatusTile@@UEAAJXZ @ 0x180336970 (-RemoveOperationTile@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x18033856C (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x18034037C (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180457B0C (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_SetStateMachineOperationTileEvent(__int64 a1, int a2)
{
  _DWORD *v3; // rcx

  v3 = (_DWORD *)(a1 + 184);
  *v3 = a2;
  CUICommandStateMachine::_EvaluateEvent(v3, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 352) + 72LL))(*(_QWORD *)(a1 + 352));
}
