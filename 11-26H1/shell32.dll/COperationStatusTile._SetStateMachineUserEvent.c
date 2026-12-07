/*
 * XREFs of ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z
 * Callers:
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 *     ?AutoPauseOperation@COperationStatusTile@@UEAAJXZ
 *     ?BeginUpFrontConfirmation@COperationStatusTile@@UEAAJXZ
 *     ?EndUpFrontConfirmation@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COperationStatusTile::_SetStateMachineUserEvent(__int64 a1, int a2)
{
  int v3; // edx

  *(_DWORD *)(a1 + 196) = a2;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 == 3 )
      {
        *(_QWORD *)(a1 + 232) = GetTickCount64();
        *(_BYTE *)(a1 + 248) = 1;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 280) = GetTickCount64();
      *(_BYTE *)(a1 + 296) = 1;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 256) = GetTickCount64();
    *(_BYTE *)(a1 + 272) = 1;
  }
  CUICommandStateMachine::_EvaluateEvent((int *)(a1 + 192), 1);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360));
}
