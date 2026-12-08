/*
 * XREFs of ?GetForegroundKbdTable@@YAPEAUtagKbdLayer@@XZ
 * Callers:
 *     ?xxxSendSyntheticKeyEvent@@YAXGW4KeyAction@@W4SyntheticKeyFlags@@PEAUtagKbdLayer@@@Z
 *     _lambda_1ab86682472c4b70353b48ba2efc0ac6_::operator()
 * Callees:
 *     PtiKbdFromQ
 */

struct tagKbdLayer *__fastcall GetForegroundKbdTable(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056);
  if ( v3 && (v4 = PtiKbdFromQ(v3)) != 0 && (v5 = *(_QWORD *)(v4 + 472)) != 0 )
  {
    return *(struct tagKbdLayer **)(*(_QWORD *)(v5 + 48) + 32LL);
  }
  else
  {
    return *(struct tagKbdLayer **)(W32GetUserSessionState(v3, v2) + 15072);
  }
}
