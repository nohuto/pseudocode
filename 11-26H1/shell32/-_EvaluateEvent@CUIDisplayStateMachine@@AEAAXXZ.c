/*
 * XREFs of ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1800CC154
 * Callers:
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x1800CBF54 (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x1800CDE94 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1804D131C (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 * Callees:
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x1800CD778 (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x18022F678 (-_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __fastcall CUIDisplayStateMachine::_EvaluateEvent(CUIDisplayStateMachine *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rsi
  unsigned __int64 v5; // r8
  int v6; // ecx
  int v7; // ecx
  CTimeCounter *v8; // rcx

  v2 = 3 * (*((int *)this + 2) + 16LL * *(int *)this);
  v3 = dword_180645900[v2];
  if ( v3 != 14 )
  {
    v4 = dword_180645900[v2 + 2];
    v5 = 0LL;
    v6 = dword_180645900[v2 + 1];
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          goto LABEL_8;
        v8 = (CUIDisplayStateMachine *)((char *)this + 64);
      }
      else
      {
        v8 = (CUIDisplayStateMachine *)((char *)this + 40);
      }
    }
    else
    {
      v8 = (CUIDisplayStateMachine *)((char *)this + 16);
    }
    v5 = CTimeCounter::MillisecondsElapsed(v8);
LABEL_8:
    if ( v5 >= 9 * v4 / 0xAuLL )
      CUIDisplayStateMachine::_ChangeState(this, v3);
  }
}
