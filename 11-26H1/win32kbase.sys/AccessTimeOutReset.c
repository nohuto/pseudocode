/*
 * XREFs of ?AccessTimeOutReset@@YAXXZ
 * Callers:
 *     ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionSetAccessibilityTimer
 */

void __fastcall AccessTimeOutReset(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 UserSessionState; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(_QWORD *)(UserSessionState + 22072);
  if ( v6 )
  {
    ApiSetEditionKillAccessibilityTimer(v3, v6);
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v3, v6, v5) + 22060) & 1) != 0 )
  {
    *(_QWORD *)(UserSessionState + 22072) = ApiSetEditionSetAccessibilityTimer(
                                              0LL,
                                              *(_DWORD *)(UserSessionState + 22064),
                                              (__int64)xxxAccessTimeOutTimer,
                                              1u);
  }
}
