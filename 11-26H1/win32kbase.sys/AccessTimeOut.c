/*
 * XREFs of ?AccessTimeOut@@YAXXZ
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ApiSetEditionSetAccessibilityTimer
 */

void __fastcall AccessTimeOut(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(UserSessionState + 22072) )
  {
    v8 = *(unsigned int *)(W32GetUserSessionState(v4, v3, v6) + 22060);
    if ( (v8 & 1) != 0 )
    {
      v10 = W32GetUserSessionState(v8, v7, v9);
      *(_QWORD *)(UserSessionState + 22072) = ApiSetEditionSetAccessibilityTimer(
                                                *(_QWORD *)(UserSessionState + 22072),
                                                *(_DWORD *)(v10 + 22064),
                                                (__int64)xxxAccessTimeOutTimer,
                                                1u);
    }
  }
}
