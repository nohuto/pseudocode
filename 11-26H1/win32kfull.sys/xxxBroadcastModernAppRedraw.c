/*
 * XREFs of xxxBroadcastModernAppRedraw
 * Callers:
 *     <none>
 * Callees:
 *     HandleDisplayChangeForInactiveDesktops
 *     xxxBroadcastDisplaySettingsChange
 */

char __fastcall xxxBroadcastModernAppRedraw(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r9

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(UserSessionState + 20312) )
  {
    v7 = W32GetUserSessionState(v5, v4, v6);
    xxxBroadcastDisplaySettingsChange(*(_QWORD *)(v7 + 20312), 0, 0LL, 0);
    v11 = W32GetUserSessionState(v9, v8, v10);
    LOBYTE(UserSessionState) = HandleDisplayChangeForInactiveDesktops(*(_QWORD *)(v11 + 20312), 0, 0LL, v12);
  }
  return UserSessionState;
}
