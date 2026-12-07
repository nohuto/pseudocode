/*
 * XREFs of ?StopFilterKeysTimers@@YAXXZ
 * Callers:
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 */

void __fastcall StopFilterKeysTimers(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 UserSessionState; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(_QWORD *)(UserSessionState + 21664);
  if ( v6 )
  {
    ApiSetEditionKillAccessibilityTimer(v3, v6);
    *(_QWORD *)(UserSessionState + 21664) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v6, v5) + 21672) )
  {
    v10 = W32GetUserSessionState(v8, v7, v9);
    ApiSetEditionKillAccessibilityTimer(v11, *(_QWORD *)(v10 + 21672));
    *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 21672) = 0LL;
  }
  *(_BYTE *)(W32GetUserSessionState(v8, v7, v9) + 23016) = 0;
  *(_BYTE *)(W32GetUserSessionState(v16, v15, v17) + 23012) = 0;
}
