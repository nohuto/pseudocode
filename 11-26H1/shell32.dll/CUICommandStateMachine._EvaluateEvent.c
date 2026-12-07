/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 * Callers:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ
 * Callees:
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InterruptingOperationEvent
 */

void __fastcall CUICommandStateMachine::_EvaluateEvent(int *a1, int a2)
{
  char v2; // r8
  __int64 v3; // r14
  char v4; // si
  unsigned int v5; // edi
  int v7; // ebp
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(int *); // r9

  v2 = 0;
  v3 = a2;
  v4 = 0;
  v5 = 0;
  v7 = 14;
  while ( !v2 )
  {
    if ( v4 )
    {
      return;
    }
    v8 = v3 + 3LL * a1[4];
    v9 = (__int64 (__fastcall *)(int *))*(&funcs_1800CC25A + 14 * v8 + 2 * v5);
    v7 = *((_DWORD *)&funcs_1800CC25A + 28 * v8 + 4 * v5 + 2);
    if ( v9 )
    {
      a1[5] = a1[6];
      v2 = v9(a1);
    }
    else
    {
      v4 = 1;
    }
    if ( (int)++v5 >= 7 )
    {
      if ( !v2 )
      {
        return;
      }
      break;
    }
  }
  CUICommandStateMachine::_ChangeState((__int64)a1, v7);
}
