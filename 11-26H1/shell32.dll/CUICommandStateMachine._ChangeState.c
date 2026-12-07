/*
 * XREFs of ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 * Callees:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CUICommandStateMachine::_ChangeState(__int64 a1, int a2)
{
  __int64 v4; // rcx
  void (*v5)(void); // rax

  if ( a2 != 14 )
  {
    *(_DWORD *)(a1 + 12) = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 16) = a2;
    *(_DWORD *)(a1 + 32) = a2;
    CUIDisplayStateMachine::_EvaluateEvent((CUIDisplayStateMachine *)(a1 + 24));
    v4 = *(_QWORD *)(a1 + 160);
    if ( v4 )
    {
      switch ( a2 )
      {
        case 6:
          v5 = *(void (**)(void))(*(_QWORD *)v4 + 80LL);
LABEL_10:
          v5();
          return;
        case 4:
          v5 = *(void (**)(void))(*(_QWORD *)v4 + 48LL);
          goto LABEL_10;
        case 8:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 104LL))(v4);
          if ( *(_DWORD *)(a1 + 12) == 2 )
          {
            v5 = *(void (**)(void))(**(_QWORD **)(a1 + 160) + 32LL);
            goto LABEL_10;
          }
          break;
      }
    }
  }
}
