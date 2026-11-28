/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1800CC1F8
 * Callers:
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x1800CBF54 (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1800CD800 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x1800CD928 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1803FE278 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 * Callees:
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x1800CDE94 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 *     InterruptingOperationEvent @ 0x1801B9170 (InterruptingOperationEvent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CUICommandStateMachine::_EvaluateEvent(int *a1, int a2)
{
  char v2; // r8
  __int64 v3; // r14
  char v4; // si
  unsigned int v5; // edi
  unsigned int v7; // ebp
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
      return;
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
        return;
      break;
    }
  }
  CUICommandStateMachine::_ChangeState(a1, v7);
}
