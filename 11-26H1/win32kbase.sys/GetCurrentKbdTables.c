/*
 * XREFs of GetCurrentKbdTables
 * Callers:
 *     ?SendKeyUpDown@@YAXEE@Z
 * Callees:
 *     PtiKbdFromQ
 */

__int64 __fastcall GetCurrentKbdTables(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v4, v3, v5);
  v8 = *(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(UserSessionState + 20056)) + 472);
  if ( v8 )
  {
    return *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
  }
  else
  {
    return *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 15072);
  }
}
