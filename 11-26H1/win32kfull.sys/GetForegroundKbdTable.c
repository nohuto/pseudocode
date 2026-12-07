/*
 * XREFs of ?GetForegroundKbdTable@@YAPEAUtagKbdLayer@@XZ
 * Callers:
 *     ?xxxSendSyntheticKeyEvent@@YAXGW4KeyAction@@W4SyntheticKeyFlags@@PEAUtagKbdLayer@@@Z
 *     _lambda_1ab86682472c4b70353b48ba2efc0ac6_::operator()
 * Callees:
 *     PtiKbdFromQ
 */

struct tagKbdLayer *__fastcall GetForegroundKbdTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rax

  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056);
  if ( v5 && (v8 = PtiKbdFromQ(v5)) != 0 && (v9 = *(_QWORD *)(v8 + 472)) != 0 )
  {
    return *(struct tagKbdLayer **)(*(_QWORD *)(v9 + 48) + 32LL);
  }
  else
  {
    return *(struct tagKbdLayer **)(W32GetUserSessionState(v5, v4, v6, v7) + 15072);
  }
}
