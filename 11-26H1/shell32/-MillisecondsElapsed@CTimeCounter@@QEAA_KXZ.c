/*
 * XREFs of ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x1800CD778
 * Callers:
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x1800CBF54 (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1800CC154 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall CTimeCounter::MillisecondsElapsed(CTimeCounter *this)
{
  ULONGLONG result; // rax
  ULONGLONG TickCount64; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 16) )
  {
    TickCount64 = GetTickCount64();
    *((_QWORD *)this + 1) = TickCount64;
    return TickCount64 - *(_QWORD *)this;
  }
  return result;
}
